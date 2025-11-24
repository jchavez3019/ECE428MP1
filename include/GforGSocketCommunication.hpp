#pragma once

#include <netinet/in.h>
#include <arpa/inet.h>
#include <stdio.h>
#include <stdlib.h>
#include <string>
#include <cstring>
#include <sys/socket.h>
#include <unistd.h>

#define PORT 8080

const std::string DEFAULT_CLIENT_IP_ADDR = "127.0.0.1";

int initGforGServer();

int initGforGClient(const std::string ip_addr);