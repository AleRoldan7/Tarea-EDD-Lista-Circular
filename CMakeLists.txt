cmake_minimum_required(VERSION 3.10)
project(Ejercicio4)

set(CMAKE_CXX_STANDARD 20)

add_executable(Ejercicio4 main.cpp
        ListaCircular/Nodo.cpp
        ListaCircular/Nodo.h
        ListaCircular/ListaCircular.cpp
        ListaCircular/ListaCircular.h)
