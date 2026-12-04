CC=g++
DEPS = duel.h

all: duel.o main.o
	$(CC) -std=c++11 duel.o main.o

duel.o: duel.cpp $(DEPS)
	$(CC) -c -std=c++11 duel.cpp

main.o: main.cpp $(DEPS)
	$(CC) -c -std=c++11 main.cpp

clean: 
  rm -f *.o .out
