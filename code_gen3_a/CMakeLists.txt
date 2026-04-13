cmake_minimum_required(VERSION 4.0)
project(code_gen)

set(CMAKE_CXX_STANDARD 14)

include_directories(.)

add_executable(code_gen
        Pies.cpp
        Pies.h
        Schronisko.cpp
        Schronisko.h
        Ssak.cpp
        Ssak.h
        main.cpp)
