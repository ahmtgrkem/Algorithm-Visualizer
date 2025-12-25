SRCS = ./src/Visualizer.cpp ./src/ArrayList.cpp ./src/Algorithms.cpp ./src/Helpers.cpp
build: compile run

compile:
	g++ $(SRCS) -o ./Visualizer  `sdl2-config --cflags --libs`

run:
	./Visualizer