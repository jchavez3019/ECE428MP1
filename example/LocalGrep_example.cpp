#include "TerminalInput.hpp"
#include <string>
#include <iostream>

using namespace std;

int main (int argc, char **argv) {

    int machine_no = 0;
    printf("Enter a machine number to use\n");

    string machine_no_str;
    getline(cin, machine_no_str);
    machine_no = atoi(machine_no_str.c_str());
    printf("You have selected machine number %d\n", machine_no);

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
        printLocalGrep(user_cmd, machine_no, nullptr);
        printf("Finished printing local grep file\n");

    }

    return 0;
}