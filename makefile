all : func.o sort.c
    gcc func.o sort.o && rm *.o && ./a.out
func.o  : func.c
    gcc -c func.c 
sort.o : sort.c 
    gcc -c sort.c
