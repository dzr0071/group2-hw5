CC=g++
DEPS = duel.h

all: duel.o main.o
	$(CC) -std=c++11 duel.o main.o

bowling: duel.o $(DEPS)
	$(CC) -c -std=c++11 duel.cpp

main: main.o $(DEPS)
	$(CC) -c -std=c++11 main.cpp

clean: 
  rm *.o *.out
