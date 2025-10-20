cmake_minimum_required(VERSION 3.30)
project(actividad_en_clase)

set(CMAKE_CXX_STANDARD 20)

add_executable(actividad_en_clase
        main.cpp
        Tienda.cpp
        Producto.cpp
        Cliente.cpp
        Venta.cpp
)

