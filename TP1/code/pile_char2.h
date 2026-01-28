#include "base.h"

typedef struct spile {
    char v;
    struct spile* suivant;
} StrPile, *PtrPile;

PtrPile newChainepile();

PtrPile empilerChaine(PtrPile p, Car S);

Bool pre_depilerChaine(PtrPile p);
PtrPile depilerChaine(PtrPile p);

Bool pre_remplacerChaine(PtrPile p);
void remplacerChaine(PtrPile p, Car S);

Bool pre_sommetChaine(PtrPile p);
Car sommetChaine(PtrPile p);

Bool videChaine(PtrPile p);

Nat hauteurChaine(PtrPile p);

void printValeur(PtrPile p);
void printChaine(PtrPile p);

void libererFile(PtrPile p);
