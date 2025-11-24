#include "HelperLibrary.hpp"


/*
    Description:
        Decodes a processes exit status and returns it.
    Inputs:
        int status -- status returned from terminated process
    Outputs:
        None
    Returns:
        int -- 0 or positive if process exited. Negative if process was killed.
*/
int evaluateStatus(int status) {

    if (WIFEXITED(status)) {
        return WEXITSTATUS(status);
    }
    else if (WIFSIGNALED(status)) {
        return -WTERMSIG(status);
    }
    else
        return 0;

}

VMConfigSettings_t readVMjson() {
    
    std::ifstream config_file("../../config.json", std::ifstream::binary);
    Json::Value tempConfig;
    config_file >> tempConfig;

    int my_machine_no = tempConfig["Machine No"].asInt();
    int num_machines = tempConfig["Total Machines"].asInt();
    vector<string> all_ips;
    vector<string> all_host_names;
    vector<int> all_port_no;
    

    const Json::Value VM_configs = tempConfig["Machine Config"];

    // storage all VMs config follow the range
    for(int i=0;i<VM_configs.size();i++){
        const char* hostName = VM_configs[i]["HostName"].asCString();
        string hostName_s = string(hostName);
        all_host_names.push_back(hostName_s);

        // change hostname to ip address
        struct hostent *host_entry;
        host_entry = gethostbyname(hostName_s.c_str());
        const char* IP = inet_ntoa(*((struct in_addr*) host_entry->h_addr_list[0]));

        string s_IP(IP);

        all_ips.push_back(s_IP);

        int temp_port_no = VM_configs[i]["PORT"].asInt();

        all_port_no.push_back(temp_port_no);

    }

    return VMConfigSettings(my_machine_no, num_machines, all_host_names, all_ips, all_port_no);
}