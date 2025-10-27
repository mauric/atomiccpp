# Version minima de CMake

cmake_minimum_required(VERSION 3.10)
project(Factorial_toobox CXX)

# IMPORTANTE: USAMOS DEBUG PARA GDB pueda leer los simbolos
set(CMAKE_BUILD_TYPE Debug)
set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED True)


# Creamos el ejecutable 'factorial_app' a partir del factorial cpp
add_executable(factorial_app factorial.cpp)
