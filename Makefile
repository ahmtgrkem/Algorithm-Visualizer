build: compile run

compile:
	g++ ./src/Visualizer.cpp ./src/ArrayList.cpp -o ./Visualizer  `sdl2-config --cflags --libs`

run:
	./Visualizer