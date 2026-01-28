#include "pile_char.h"

/*
typedef struct {
    char tab[MAX_P];
    Nat h;
} Pile;
*/

Pile newpile() {
    Pile p;
    p.h = 0;
    return p;
}

Bool pre_empiler(Pile p, Car S) { return hauteur(p) < MAX_P; };
Pile empiler(Pile p, Car S) {
    p.tab[p.h] = S;
    p.h++;
    return p;
}

Bool pre_depiler(Pile p) { return !vide(p); }
Pile depiler(Pile p) {
    p.h--;
    return p;
}

Bool pre_remplacer(Pile p) { return !vide(p); }
Pile remplacer(Pile p, Car S) {
    p.tab[p.h - 1] = S;
    return p;
}

Bool pre_sommet(Pile p) { return !vide(p); }
Car sommet(Pile p) {
    return p.tab[p.h - 1];
}

Bool vide(Pile p) {
    return p.h == 0; 
}

Nat hauteur(Pile p) {
    return p.h;
}

void printPile(Pile p) {
    printf("\nLa Pille est de taille : %d\n", hauteur(p));
    printf("[ ");

    for (int i = 0; i < p.h; i++)
        printf("%c ", p.tab[i]);

    printf("]\n");
}
