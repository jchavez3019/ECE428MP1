#pragma once

#include<string>
#include <cstring>
#include<vector>
#include<iostream>
#include <netinet/in.h>
#include <netdb.h>
#include <jsoncpp/json/json.h>
#include <stdlib.h>
#include <stdio.h>
#include <fstream>
#include <arpa/inet.h>
#include <unistd.h>



using namespace std;

typedef struct VMConfigSettings
    {
        int my_machine_no;
        int num_machines;
        vector<string> all_ips;
        vector<string> all_host_names;
        vector<int> all_port_no;

        VMConfigSettings(int _my_machine_no, int _num_machines, vector<string> _all_host_names, vector<string> _all_ips, vector<int> _all_port_no) :
        my_machine_no(_my_machine_no), num_machines(_num_machines), all_host_names(_all_host_names), all_ips(_all_ips), all_port_no(_all_port_no) {};

        VMConfigSettings() : my_machine_no(0), num_machines(0) {};
} VMConfigSettings_t;

VMConfigSettings_t readVMjson();

int evaluateStatus(int status);