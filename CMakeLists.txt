cmake_minimum_required(VERSION 3.15)
project(cpplabs_a)

set(CMAKE_CXX_STANDARD 20)

file(GLOB SOURCES "*.cpp")
add_executable(katya_tests ${SOURCES})
