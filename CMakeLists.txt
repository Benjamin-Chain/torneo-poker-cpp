cmake_minimum_required(VERSION 3.10)
project(TorneoPoker CXX)

set(CMAKE_CXX_STANDARD 11)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

add_executable(torneo
  main.cpp boolean.cpp string.cpp FechaNacimiento.cpp
  Jugador.cpp Jugadores.cpp Partida.cpp Partidas.cpp Torneo.cpp)
