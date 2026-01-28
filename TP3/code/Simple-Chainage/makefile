xliste : test.o liste.o
	gcc test.o liste.o -g -o xliste

test.o : liste.h test.c
	gcc -g -c test.c

liste.o : liste.h liste.c
	gcc -g -c liste.c

run: xliste
	./xliste

clear :
	rm *.o xliste

