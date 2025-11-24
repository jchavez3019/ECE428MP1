project(CmakeGoogleTestTemplateProject CXX)

add_executable(main main.cpp)
add_executable(regex_example regex_example.cpp)
add_executable(client_example client_example.cpp)
add_executable(server_example server_example.cpp)
add_executable(fork_example fork_example.cpp)
add_executable(host_server_example HostServer_example.cpp)
add_executable(local_grep_example LocalGrep_example.cpp)
add_executable(client_server_example client_server_example.cpp)
add_executable(hostname_to_ip_example hostname_to_ip.cpp)
add_executable(HostServerLog_example HostServerLog_example.cpp)

target_link_libraries(main
    PUBLIC
    HostServer
    ClientServer
    TerminalInput
    HelperLibrary
)

target_link_libraries(regex_example
    PUBLIC
    RegexCode
)

target_link_libraries(client_example
    PUBLIC
    SocketCommunication
)

target_link_libraries(server_example
    PUBLIC
    SocketCommunication
)

target_link_libraries(host_server_example
    PUBLIC
    SocketCommunication
    HostServer
    TerminalInput
    HelperLibrary
)

target_link_libraries(client_server_example
    PUBLIC
    HelperLibrary
    ClientServer
    TerminalInput
)

target_link_libraries(local_grep_example
    PUBLIC
    TerminalInput
)

target_link_libraries(HostServerLog_example
    PUBLIC
    HostServer
    HelperLibrary
    TerminalInput
)