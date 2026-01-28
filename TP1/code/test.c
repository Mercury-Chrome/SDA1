#include "pile_char.h"
#include "pile_char2.h"

int main() {
	/*
	Pile p = newpile();

	printPile(p);

	p = empiler(p, 'A');
	p = empiler(p, 'N');
	p = empiler(p, 'M');
	p = empiler(p, 'L');
	p = empiler(p, 'L');

	printPile(p);

	if ( pre_depiler(p) ) p = depiler(p);
	else printf("Vous essayez de depiler une pile vide\n"); 

	printPile(p);
	
	if ( pre_remplacer(p) ) p = remplacer(p, 'O');
	else printf("Vous essayez de remplacer une valeur dans une pile vide\n");

	printPile(p);

	if ( pre_sommet(p) ) printf("\nLa valeur du sommet de la pile est : %c\n", sommet(p));
	else printf("Vous essayer de voir le sommet d'une pile vide");
	*/


	
	PtrPile ptr_p = newChainepile();

	printChaine(ptr_p);

	ptr_p = empilerChaine(ptr_p, 'A');
	ptr_p = empilerChaine(ptr_p, 'N');
	ptr_p = empilerChaine(ptr_p, 'M');
	ptr_p = empilerChaine(ptr_p, 'L');
	ptr_p = empilerChaine(ptr_p, 'L');

	printChaine(ptr_p);

	if (pre_depilerChaine(ptr_p) ) ptr_p = depilerChaine(ptr_p);
	else printf("Vous essayez de depiler une pile vide\n");

	printChaine(ptr_p);

	if ( pre_remplacerChaine(ptr_p) ) remplacerChaine(ptr_p, 'O');
	else printf("Vous essayez de remplacer une valeur dans une pile vide\n");

	printChaine(ptr_p);

	if ( pre_sommetChaine(ptr_p) ) printf("\nLa valeur du sommet de la pile est : %c\n", sommetChaine(ptr_p));
	else printf("Vous essayer de voir le sommet d'une pile vide");
	
	// Free sur la file
	libererFile(ptr_p);
    
    return 0;
}
