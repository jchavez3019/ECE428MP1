#include "GforGSocketCommunication.hpp"

int main (int argc, char **argv) {


    if (argc == 2) {
        std::string ip_addr = argv[1];
        initGforGClient(ip_addr);
    }
    else {
        initGforGClient(DEFAULT_CLIENT_IP_ADDR);
    }   

    return 0;
}