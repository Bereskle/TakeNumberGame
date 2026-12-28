
myprog: main.o utils.o
    gcc -o myprog main.o utils.o


main.o: main.c defs.h
    gcc -c main.c


utils.o: utils.c defs.h
    gcc -c utils.c


clean:
    rm -f myprog *.o
