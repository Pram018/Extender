app:main.o
	g++ main.o -o app

main.o:main.cpp
	g++ -std=c++23 -c main.cpp -o main.o

run:
	./app
	
clean:
	rm -f app main.o

.PHONY:run clean 