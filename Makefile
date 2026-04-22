all: uniformHash uniformHashCommandFormat

uniformHash: bin/uniformHash.o bin/hashFonctions.o
	gcc -o uniformHash bin/uniformHash.o bin/hashFonctions.o

uniformHashCommandFormat: bin/uniformHashCommandFormat.o bin/hashFonctions.o
	gcc -o uniformHashCommandFormat bin/uniformHashCommandFormat.o bin/hashFonctions.o

bin/uniformHash.o: src/uniformHash.c
	mkdir -p bin
	gcc -c src/uniformHash.c -o bin/uniformHash.o

bin/uniformHashCommandFormat.o: src/uniformHashCommandFormat.c
	mkdir -p bin
	gcc -c src/uniformHashCommandFormat.c -o bin/uniformHashCommandFormat.o

bin/hashFonctions.o: src/hashFonctions.c
	mkdir -p bin
	gcc -c src/hashFonctions.c -o bin/hashFonctions.o

clean:
	rm -f bin/*.o uniformHash uniformHashCommandFormat