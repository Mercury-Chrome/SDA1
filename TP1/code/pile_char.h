#define MAX_P 50
#include "base.h"

typedef struct {
    char tab[MAX_P];
    Nat h;
} Pile;

Pile newpile();

Bool pre_empiler(Pile p, Car S);
Pile empiler(Pile p, Car S);

Bool pre_depiler(Pile p);
Pile depiler(Pile p);

Bool pre_remplacer(Pile p);
Pile remplacer(Pile p, Car S);

Bool pre_sommet(Pile p);
Car sommet(Pile p);

Bool vide(Pile p);

Nat hauteur(Pile p);

void printPile(Pile p);
