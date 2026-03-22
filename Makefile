all: matrix

matrix: build/main.o build/overldopr.o build/input.o
	g++ build/main.o build/overldopr.o build/input.o -o build/matrix

build/main.o: src/main.cpp include/headers.h include/cpphdr.h
	g++ -Iinclude -c src/main.cpp -o build/main.o

build/overldopr.o: src/overldopr.cpp include/cpphdr.h
	g++ -Iinclude -c src/overldopr.cpp -o build/overldopr.o

build/input.o: src/input.c include/headers.h
	gcc -Iinclude -c src/input.c -o build/input.o

clean:
	rm -rf build
