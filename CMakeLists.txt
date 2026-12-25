cmake_minimum_required(VERSION 4.4)
project(psi_hook C)

set(CMAKE_C_STANDARD 17)

add_library(psi_hook STATIC library.c)