xliste : test.o liste_circulaire.o
	gcc test.o liste_circulaire.o -g -o xliste

test.o : liste_circulaire.h test.c
	gcc -g -c test.c

liste_circulaire.o : liste_circulaire.h liste_circulaire.c
	gcc -g -c liste_circulaire.c

run: xliste
	./xliste

clean :
	rm *.o xliste

