CXX=g++

calc.o:
	$CXX -c Calc.cpp -o calc.o -Iinclude

main.o:
	$CXX -c main.cpp -Iinclude

all: calc.o main.o
	$CXX calc.o main.o -Iinclude -o calculator

clean:
	rm -rf *.o
	rm -rf calculator
