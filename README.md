# Programación I — Boletines de C:

Repositorio con las prácticas y boletines resueltos de la asignatura **Programación I** del Grado en Ingeniería Informática de la **Universidade de Santiago de Compostela (USC)**.

## Estructura del repositorio

| Carpeta | Contenido | Conceptos clave |
| :--- | :--- | :--- |
| `basico01/` | Boletín 1 | Tipos de datos, entrada/salida estándar, operadores y expresiones en C. |
| `estructuras_control02/` | Boletín 2 | Condicionales (`if`, `switch`), bucles (`for`, `while`, `do-while`) y control de flujo. |
| `funcions_arquivos03/` | Boletín 3 | Modularización con funciones, paso de parámetros y lectura/escritura de ficheros de texto y binarios. |
| `punteiros_e_TAD04/` | Boletín 4 | Punteros, gestión explícita de memoria dinámica (`calloc`/`free`), tipos abstractos de datos (`struct`) y compilación de bibliotecas estáticas con CMake. |

## Proyecto destacado: Biblioteca meteorológica

Dentro de `punteiros_e_TAD04/Ejercicio_5/` se implementa un sistema modular en C11 para el procesamiento de series históricas meteorológicas:

* `meteo.h` / `meteo.c`: Biblioteca estática que encapsula la carga desde CSV, serialización en formato binario, consultas por fecha y cálculo de estadísticos (máximo, mínimo, media y varianza) mediante reserva dinámica controlada.
* `main.c`: Ejecutable principal que recibe el fichero CSV por línea de comandos (`argv[1]`) y garantiza la liberación íntegra de toda la memoria reservada en el *heap*.

### Compilación y ejecución (CMake)

```bash
cd punteiros_e_TAD04
mkdir -p build && cd build
cmake ..
cmake --build .
./Ejercicio_5 ../Ejercicio_5/rdu-weather-history.csv
