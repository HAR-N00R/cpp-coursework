cmake_minimum_required(VERSION 3.24)
project(CustomerADT)

set(CMAKE_CXX_STANDARD 20)

include_directories(${CMAKE_SOURCE_DIR}/libs)

set(CMAKE_RUNTIME_OUTPUT_DIRECTORY "${CMAKE_CURRENT_SOURCE_DIR}")

add_executable(CustomerDriver CustomerDriver.cpp Customer.h Customer.cpp Date.cpp Date.h)
add_executable(DateDriver DateDriver.cpp Date.cpp Date.h)

add_executable(CustomerTests tests/CustomerTests.cpp Customer.h Customer.cpp Date.cpp Date.h
        libs/catch_amalgamated.cpp)

add_executable(DateTests tests/DateTests.cpp Date.h Date.cpp
        libs/catch_amalgamated.cpp)