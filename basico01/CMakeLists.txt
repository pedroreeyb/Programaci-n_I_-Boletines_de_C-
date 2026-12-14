cmake_minimum_required(VERSION 3.28)
project(basico01 C)

set(CMAKE_C_STANDARD 11)

add_executable(ejercicio_1 Ejercicio_1.c)
add_executable(ejercicio_2 Ejercicio_2.c)
add_executable(ejercicio_3 Ejercicio_3.c)
add_executable(ejercicio_4 Ejercicio_4.c)
add_executable(ejercicio_5 Ejercicio_5.c)
add_executable(ejercicio_6 Ejercicio_6.c)
target_link_libraries(ejercicio_6 m)
add_executable(ejercicio_7 Ejercicio_7.c)
add_executable(ejercicio_8 Ejercicio_8.c)