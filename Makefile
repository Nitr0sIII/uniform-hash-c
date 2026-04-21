all: uniformHash.o 
	gcc -o uniformHash uniformHash.o
	./uniformHash

uniformHash.o : src/uniformHash.c
	gcc -c src/uniformHash.c

clean:
	rm -f *.o uniformHash