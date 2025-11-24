#include "HostServer.hpp"
#include "HelperLibrary.hpp"

int main (int argc, char **argv) {

    
    /* get log file configurations and create client instance from it */
    VMConfigSettings vm_obj = readVMjson();

    printf("Starting Host Server\n");
    HostServer* h_inst = new HostServer(vm_obj);

    /* display ip address and port number of the server */
    h_inst->displayInfo();

    /* start running the server */
    h_inst->initServer();

    /* destroy server instance */
    delete h_inst;

    return 0;
}