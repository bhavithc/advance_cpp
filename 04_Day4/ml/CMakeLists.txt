cmake_minimum_required(VERSION 3.10)
project("Testing overload")

add_library(list SHARED List.cpp)

add_executable(a.out Main.c)

target_link_libraries(a.out list)
