cmake_minimum_required(VERSION 4.2)
project(LojistikSistemi C)

set(CMAKE_C_STANDARD 11)

add_executable(LojistikSistemi main.c
        logistics.h
        hash_graph_logic.c)
