project(CmakeGoogleTestTemplateProject CXX)

add_library(RegexCode SHARED RegexCode.cpp)
add_library(SocketCommunication SHARED GforGSocketCommunication.cpp)
add_library(HostServer SHARED HostServer.cpp)
add_library(TerminalInput SHARED TerminalInput.cpp)
add_library(ClientServer SHARED ClientServer.cpp)
add_library(HelperLibrary SHARED HelperLibrary.cpp)

target_include_directories(RegexCode
    PUBLIC
    ${CMAKE_CURRENT_SOURCE_DIR}/../include
)

target_include_directories(SocketCommunication
    PUBLIC
    ${CMAKE_CURRENT_SOURCE_DIR}/../include
)

target_include_directories(HostServer
    PUBLIC
    ${CMAKE_CURRENT_SOURCE_DIR}/../include
)

target_include_directories(TerminalInput
    PUBLIC
    ${JSONCPP_LIBRARIES}
    ${CMAKE_CURRENT_SOURCE_DIR}/../include
)

target_include_directories(ClientServer
    PUBLIC
    ${CMAKE_CURRENT_SOURCE_DIR}/../include
)

target_include_directories(HelperLibrary
    PUBLIC
    ${JSONCPP_LIBRARIES}
    ${CMAKE_CURRENT_SOURCE_DIR}/../include
)