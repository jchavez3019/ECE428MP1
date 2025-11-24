cmake_minimum_required(VERSION 3.17)
set(CMAKE_TRY_COMPILE_TARGET_TYPE "STATIC_LIBRARY")
project(CmakeGoogleTestTemplateProject CXX)

# set C++ 17
set (CMAKE_CXX_STANDARD 17)

#get googletest
include(FetchContent)
FetchContent_Declare(googletest 
    GIT_REPOSITORY https://github.com/google/googletest
    GIT_TAG v1.14.0
)
FetchContent_GetProperties(googletest)

#googletest_POPULATED
#googletest_SOURCE_DIR
#googletest_BUILD_DIR
if(NOT googletest_POPULATED)
    FetchContent_Populate(googletest)
    add_subdirectory(${googletest_SOURCE_DIR} ${googletest_BUILD_DIR})
endif()

option (BUILD_EXAMPLES "Whether or not to build examples"
ON)

option (BUILD_TESTS "Whether or not to build tests"
ON)

SET(GCC_COVERAGE_COMPILE_FLAGS "-ljsoncpp -pthread")
SET(GCC_COVERAGE_LINK_FLAGS    "")

find_package(PkgConfig REQUIRED)
find_package(Threads REQUIRED)
pkg_check_modules(JSONCPP jsoncpp)
link_libraries(${JSONCPP_LIBRARIES})

message(STATUS "Adding subdirectories")
add_subdirectory(include)
add_subdirectory(src)

# set(CMAKE_C_FLAGS "${CMAKE_C_FLAGS} ")
SET(CMAKE_CXX_FLAGS  "${CMAKE_CXX_FLAGS} ${GCC_COVERAGE_COMPILE_FLAGS}")
SET(CMAKE_EXE_LINKER_FLAGS  "${CMAKE_EXE_LINKER_FLAGS} ${GCC_COVERAGE_LINK_FLAGS}")

if (BUILD_EXAMPLES)
    message(STATUS "Building examples...")
    add_subdirectory(example)
endif()

if (BUILD_TESTS)
    message(STATUS "Building tests...")
    enable_testing()
    add_subdirectory(tests)
endif()