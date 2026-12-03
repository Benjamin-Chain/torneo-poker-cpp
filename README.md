# Torneo de póker en C++

Sistema de consola para gestionar un torneo nacional de póker: registro de jugadores y partidas, consultas estadísticas y determinación de ganadores. Trabajo obligatorio de Programación 3 (Ingeniería en Informática, UDE), hecho con estructuras de datos propias y memoria dinámica, sin STL.

Autores: Benjamín Chaín y Lucas Volpe.

## Probarlo en un minuto

```bash
make            # compila ./torneo
make demo       # corre un torneo completo con datos ficticios (ejemplos/demo.txt)
./torneo        # modo interactivo
```

Con CMake:

```bash
cmake -S . -B build && cmake --build build
./build/torneo < ejemplos/demo.txt
```

El archivo `ejemplos/demo.txt` registra tres jugadores ficticios, carga las tres partidas del torneo, lista resultados, consulta subdivisiones y cierra el torneo mostrando a los ganadores.

## Qué hace

| Opción | Descripción |
|---|---|
| Registro inicial | Alta de los N jugadores: cédula (única), nombre, fecha de nacimiento validada y departamento |
| 1 | Listar todos los jugadores |
| 2 | Ver un jugador por cédula con todas sus partidas |
| 3 | Registrar una partida (no se repite un enfrentamiento) |
| 4 | Listar las partidas en orden |
| 5 | Contar jugadores nacidos antes, en o después de una fecha |
| 6 | Verificar si dos jugadores pertenecen a la misma subdivisión |
| 7 | Verificar si el torneo terminó y mostrar a los ganadores |

## Estructuras de datos

| TAD | Implementación | Para qué |
|---|---|---|
| `Jugadores` | Diccionario con hash abierto: arreglo de listas encadenadas | Alta, búsqueda y modificación por cédula |
| `Partidas` | Secuencia acotada sobre un arreglo con tope | Historial ordenado de partidas |
| `Torneo` | Grafo no dirigido con matriz de adyacencia | Quién jugó con quién; las subdivisiones se resuelven con DFS |
| `string`, `boolean`, `FechaNacimiento` | TADs auxiliares propios | Manejo de texto dinámico, booleanos y validación de fechas |

La cantidad de jugadores se define en `Jugadores.h` (`const int N = 3;`); la cantidad de partidas se deriva de ella.

## Estructura

```
main.cpp                    # menú e interacción por consola
Jugador.*, Jugadores.*      # jugador y diccionario de jugadores
Partida.*, Partidas.*       # partida y secuencia de partidas
Torneo.*                    # grafo de enfrentamientos
FechaNacimiento.*, string.*, boolean.*
ejemplos/demo.txt           # torneo de ejemplo con datos ficticios
Makefile, CMakeLists.txt    # compilación
ObligatorioP3BCLV.cbp       # proyecto de Code::Blocks (opcional)
```

## Requisitos

Compilador C++11 o superior (g++, clang o MSVC). En Windows también se puede abrir el proyecto de Code::Blocks.

Cada push compila el proyecto y corre el torneo de ejemplo con GitHub Actions.
