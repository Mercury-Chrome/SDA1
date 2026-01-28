#include "liste_circulaire.h"

/*
typedef struct strliste{
	Nat v;				// Valeur
	struct strliste* s;	// Suivant
} StrListe;

typedef StrListe* Liste;	// Pointeur vers la queue
*/

//Listenouv : -> Liste
Liste listevide () {
	return NULL;
}

//adjt : Liste S -> Liste
Liste adjt (Liste l, Nat n) {
	StrListe* new = MALLOC (StrListe);
	new->v = n;
	if (l == NULL) {
		new->s = new;
		l = new;
	} else {
		new->s = l->s;
		l->s = new;
	}
	return l;
}

//supt : Liste -> Liste
Bool pre_supt (Liste l) { return !vide(l); }
Liste supt (Liste l) {
	if (longueur (l) == 1) {
		FREE(l);
		return NULL;
	} else {
		Liste save = l->s;
		l->s = l->s->s;
		FREE(save); 
	}
	return l;
}

//acces_tete : Liste -> Nat
Bool pre_acces_tete (Liste l) { return !vide(l); }
Nat acces_tete (Liste l) {
	if (longueur (l) == 1) return l->v;
	else return l->s->v;
}

//longueur : Liste -> Nat
Nat longueur (Liste l) {
	int n = 0;

	if (l != NULL) {
		Liste suivant = l->s;
		while(suivant != l) {
			n++;
			suivant = suivant->s;
		}
		n++;
	}

	return n;
}

//vide : Liste -> Bool
Bool vide (Liste l) { return l == NULL; }

//appartenance : Liste Nat -> Bool
Bool appartenance (Liste l, Nat n) {
	if (l != NULL) {
		if (l->v == n) return 1;
		
		Liste suivant = l->s;
		while (suivant != l) {
			if (suivant->v == n) return 1;
			suivant = suivant->s;
		}
	}

	return 0;
}

//affiche_liste : Liste -> _
void affiche_liste (Liste l) {
	if (l != NULL) {
		Liste suivant = l->s;
		while (suivant != l) {
			printf("%d ", suivant->v);
			suivant = suivant->s;
		}
		printf("%d ", l->v);
	}

	printf("\n");
}

