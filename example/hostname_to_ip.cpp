#include <netdb.h>
#include <arpa/inet.h>
#include <iostream>

using namespace std;

int main(){

    char *IP;
    const char* hostName = "fa23-cs425-8901.cs.illinois.edu";
    struct hostent *host_entry;
    host_entry = gethostbyname(hostName);
    IP = inet_ntoa(*((struct in_addr*) host_entry->h_addr_list[0]));
    printf("Host Name: %s\n", hostName);
    printf("Host IP: %s\n", IP);

}