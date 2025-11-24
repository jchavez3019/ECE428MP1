#include "HelperLibrary.hpp"
#include "ClientServer.hpp"
#include "TerminalInput.hpp"

int main (int argc, char **argv) {

    ClientServer* c_inst;
    printf("Starting Client Server\n");

    /* get log file configurations and create client instance from it */
    VMConfigSettings vm_obj = readVMjson();
    c_inst = new ClientServer(vm_obj);

    while (1) {

        /* get user input */
        string user_cmd;
        getline(cin, user_cmd);

        if ((user_cmd.find("quit") != std::string::npos) || user_cmd.find("q") != std::string::npos) {
            /* break out when user asks to quit */
            break;
        }

        /* print output from local VM */
        printf("Received command from user: %s\n", user_cmd.c_str());
        printLocalGrep(user_cmd, vm_obj.my_machine_no, nullptr);
        printf("Finished printing local grep file\n");

        /* query other VM's and print their output */
        printf("Starting query on other VMs\n");
        c_inst->queryVMs(user_cmd);

    }

    printf("Ending Client Server\n");
    delete c_inst;
    return 0;
}