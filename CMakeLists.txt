cmake_minimum_required(VERSION 3.10)

project(CalculatorProject4624)

set(CMAKE_CXX_STANDART 11)
set(CMAKE_CXX_STANDART_REQUIRED ON)

add_library(calculator STATIC calculator.cpp)

add_executable(app main.cpp)

target_link_libraries(app PRIVATE calculator)
