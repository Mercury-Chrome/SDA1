xpile : test.o pile_char.o pile_char2.o
	gcc test.o pile_char.o pile_char2.o -g -o xpile

pile_char2.o : pile_char2.h pile_char2.c
	gcc -g -c pile_char2.c

pile_char.o : pile_char.h pile_char.c
	gcc -g -c pile_char.c

test.o : pile_char.h test.c
	gcc -g -c test.c

clear :
	rm *.o xpile
