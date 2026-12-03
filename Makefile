CXX ?= g++
CXXFLAGS ?= -std=c++11 -Wall -Wno-write-strings -O2
SRC = main.cpp boolean.cpp string.cpp FechaNacimiento.cpp Jugador.cpp Jugadores.cpp Partida.cpp Partidas.cpp Torneo.cpp

torneo: $(SRC) $(wildcard *.h)
	$(CXX) $(CXXFLAGS) -o $@ $(SRC)

demo: torneo
	./torneo < ejemplos/demo.txt

clean:
	rm -f torneo torneo.exe

.PHONY: demo clean
