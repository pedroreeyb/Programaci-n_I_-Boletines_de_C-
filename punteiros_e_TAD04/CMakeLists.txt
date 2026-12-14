cmake_minimum_required(VERSION 3.20)
project(punteiros_e_TAD04 C)

set(CMAKE_C_STANDARD 11)

add_executable(Ejercicio_1 Ejercicio_1.c
        Ejercicio_5/main.c)
add_executable(Ejercicio_2 Ejercicio_2.c)
add_executable(Ejercicio_3 Ejercicio_3.c)
add_executable(Ejercicio_4 Ejercicio_4.c)

# 1. Compilamos la biblioteca estática meteo (genera libmeteo.a)
add_library(meteo STATIC Ejercicio_5/meteo.c)
target_include_directories(meteo PUBLIC Ejercicio_5)

# 2. Compilamos el ejecutable Ejercicio_5 y le enlazamos la biblioteca meteo
add_executable(Ejercicio_5 Ejercicio_5/main.c)
target_link_libraries(Ejercicio_5 meteo)