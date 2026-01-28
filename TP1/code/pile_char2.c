#include "pile_char2.h"

/*
typedef struct spile {
    char v;
    struct spile* suivant;
} StrPile, *PtrPile;
*/

PtrPile newChainepile() {
    PtrPile p = NULL;
    return p;
}

Bool videChaine(PtrPile p) { return p == NULL; }

PtrPile empilerChaine(PtrPile p, Car S) {
    PtrPile p2 = MALLOC(StrPile);
    p2->v = S;
    p2->suivant = p;

    return p2;
}

Bool pre_depilerChaine(PtrPile p) { return !videChaine(p); }
PtrPile depilerChaine(PtrPile p) {
    PtrPile p2 = p->suivant;
    free(p);
    return p2;
}

Nat hauteurChaine(PtrPile p) {
    if ( videChaine(p) ) {
        return 0;
    } else {
        return 1 + hauteurChaine(p->suivant);
    }
}

void printValeur(PtrPile p) {
    if ( videChaine(p) ) {
        return;
    } else {
        printValeur(p->suivant);
        printf("%c ", p->v);
        return;
    }
}

void printChaine(PtrPile p) {
    printf("\nLa Pille est de taille : %d\n", hauteurChaine(p));
    printf("[ ");
    
    printValeur(p);

    printf("]\n");
}

Bool pre_remplacerChaine(PtrPile p) { return !videChaine(p); }
void remplacerChaine(PtrPile p, Car S) {
    p->v = S;
}

Bool pre_sommetChaine(PtrPile p) { return !videChaine(p); }
Car sommetChaine(PtrPile p) {
    return p->v;
}

void libererFile(PtrPile p) {
	if (p == NULL) {
		FREE(p);
		return;
	} else {
		libererFile(p->suivant);
		FREE(p);
		return;
	}
}
