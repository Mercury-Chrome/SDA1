xpile : test.o flavius.o
	gcc test.o flavius.o -g -o xflavius

test.o : flavius.h test.c
	gcc -g -c test.c

flavius.o : flavius.h flavius.c
	gcc -g -c flavius.c

clear :
	rm *.o xflavius
