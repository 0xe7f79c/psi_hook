cmake_minimum_required(VERSION 3.20)
project(psi_hook C)

set(CMAKE_C_STANDARD 17)
set(CMAKE_C_STANDARD_REQUIRED ON)

add_library(psi_hook STATIC
        psi_hook.c
        psi_hook.h
        example/hook.c
)

target_include_directories(psi_hook PUBLIC
        ${CMAKE_CURRENT_SOURCE_DIR}
)