#include "liste.h"

/*

typedef struct sldc {
	Nat v;			// valeur
	struct sldc *s;	// suivant
	struct sldc *p;	// précédent
} StrListe, *Liste;

*/

Liste listenouv() {
	return NULL;
}
 

Bool pre_acces(Liste l) { return !vide(l); }
Nat acces(Liste l) {	// Acces a la tete
	return l->v;
}


Liste adjt(Liste l, Nat x) {	// Ajout en tete
	if (l == NULL) {
		l = MALLOC (StrListe);
		l->v = x;
		l->s = l; l->p = l;
		return l;
	} else {
		Liste l2 = MALLOC (StrListe);	// Init nouveau elt
		l2->v = x;						//
		l2->s = l; l2->p = l->p;		//
		
		// Finition
		l->p->s = l2; l->p = l2;
		return l2;
	}
}


Bool pre_supt(Liste l) { return !vide(l); }
Liste supt(Liste l) {	// Sup en tete
	if (longueur(l) == 1) {
		FREE(l);
		return listenouv();
	} else {
		Liste save = l;
		l->s->p = l->p;
		l->p->s = l->s;
		l = l->s;
		return l;
	}
}


Bool pre_accesIEME(Liste l, Nat i) { return 0 <= i && i < longueur(l); }
Nat accesIEME(Liste l, Nat i) {	// Acces au ieme element
	if (i == 0) return l->v;
	else return accesIEME(l->s, i - 1);
}


Bool pre_changementIEME(Liste l, Nat i, Nat x) { return 0 <= i && i < longueur(l); }
Liste changementIEME(Liste l, Nat i, Nat x) {	// Changer la valeur au ieme element
	if (i == 0) l->v = x;
	else changementIEME(l->s, i - 1, x);
	return l;
}


Bool pre_adjIEME(Liste l, Nat i, Nat x) { return 0 <= i && i <= longueur(l); }
Liste adjIEME(Liste l, Nat i, Nat x) {	// Ajout en ieme element
	if (i == 0) return adjt(l, x);
	else {
		l->s = adjIEME(l->s, i - 1, x);
		return l;
	}
}


Bool pre_supIEME(Liste l, Nat i)  { return 0 <= i && i < longueur(l); }
Liste supIEME(Liste l, Nat i) {	// Suppression en ieme element
	if (i == 0) return supt(l);
	else {
		l->s = supIEME(l->s, i - 1);
		return l;
	}
}


Nat longueur(Liste l) {
	int compteur = 0;

	if (!vide(l)) {
		Liste suivant = l;
		do {
			compteur++;
			suivant = suivant->s;
		} while (suivant != l);
	}
	
	return compteur;
}


Bool vide(Liste l) { return l == NULL; }


Bool appart(Liste l, Nat x) {
	if (!vide(l)) {
		Liste suivant = l;
		do {
			if (suivant->v == x) return 1;
			suivant = suivant->s;
		} while(suivant != l);
	}

	return 0;
}


void affiche_liste(Liste l) {
	if (l != NULL) {
		Liste suivant = l;
		do {
			printf("%d ", suivant->v);
			suivant = suivant->s;
		} while(suivant != l);
	}
	printf("\n");
}


void freeListe(Liste l) {	// A finir
	FREE(l);
}

/*

typedef struct {
	Liste first;	// Premier elment de la liste
	Liste cur;		// Element courant
	Bool fin;		// Vaut vrai si cur est sur le dernier élément
} *Iter;

*/


Iter init (Liste L) {
	Iter i = MALLOC (StrIter);
	i->first = L;
	i->cur = L;
	i->fin = L->p == L;
	return i;
}


Bool end (Iter i) { return i->fin; }


// mise à jour du Bool fin en cas de fin
Iter next (Iter i) {
	if (i->first != NULL) {
		i->cur = i->cur->s;
		i->fin = i->cur == i->first;
	}
	return i;
}


Iter prev (Iter i) {
	if (i->first != NULL) {
		i->cur = i->cur->p;
		i->fin = i->cur == i->first;
	}
	return i;
}


Nat value (Iter i) { return i->cur->v; }


Bool recherche(Iter i, Nat x) {
	for (i; !end (i); next (i)) {
		if (value(i) == x) return 1;
	}
	return 0;
}

