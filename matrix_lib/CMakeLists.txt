cmake_minimum_required(VERSION 4.0)
project(matrix_lib)

set(CMAKE_CXX_STANDARD 20)

add_executable(matrix_lib matrix.h
        matrix.cpp
        main.cpp)
