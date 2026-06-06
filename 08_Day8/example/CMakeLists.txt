cmake_minimum_required(VERSION 3.20.0)
project("Test Lib")

add_library(calc SHARED calc.c)

add_executable(a.out main.c)
target_link_libraries(a.out calc)