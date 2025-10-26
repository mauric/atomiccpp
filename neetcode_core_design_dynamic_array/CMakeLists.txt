# Versión mínima requerida para CMake
cmake_minium_required(VERSION 3.10)

# Define the name of the project
project(DynamicArrayProject CXX)

# Establece el estándar C++ a utilizar
set(CMAKE_CXX_STANDAR_17)
set(CMAKE_CXX_STANDART_REQUIRED True)


# Agrego la directiva para generar el ejecutable
# Nombre del ejecutable: dynamic_array
# archivo fuente: main.cpp
add_executable(dynamic_array main.cpp)
