#include "liste.h"

/*
typedef struct strliste {
	Nat v;				// Valeur
	struct strliste* s;	// Suivant
} Strliste, *Liste;
*/

//Listenouv : -> Liste
Liste listevide() {
	return NULL;
}

//adjt : Liste S -> Liste
Liste adjt(Liste f, Nat n) {
	Liste newStrliste = MALLOC(Strliste);
	newStrliste->v = n;
	newStrliste->s = f;
	return newStrliste;
}

//supt : Liste -> Liste
Bool pre_supt(Liste f) { return !vide(f); }
Liste supt(Liste f) {
	Liste save = f;
	f = f->s;
	FREE(save);
	return f;
}

//acces_tete : Liste -> Nat
Bool pre_acces_tete(Liste f) { return !vide(f); }
Nat acces_tete(Liste f) {
	return f->v;
}

//change_premier_occurrence : Liste S S -> Liste
Liste change_premier_occurrence(Liste f, Nat elt, Nat v) {
	if (vide(f))
		return NULL;
	else {
		if (f->v == elt)
			f->v = v;
		else
			f->s = change_premier_occurrence(f->s, elt, v);
		return f;
	}
}

//suppr_premier_occurrence : Liste S -> Liste
Liste suppr_premier_occurrence(Liste f, Nat elt) {
	if (vide(f))
		return NULL;
	else {
		if (f->v == elt)
			return f->s;
		else {
			f->s = suppr_premier_occurrence(f->s, elt);
			return f;
		}
	}
}

//ajout_dernier_position : Liste S -> Liste
Liste ajout_dernier_position(Liste f, Nat v) {
	if (vide(f)) {
		Liste newListe = MALLOC(Strliste);
		newListe->v = v;
		newListe->s = NULL;
		return newListe;
	} else {
		f->s = ajout_dernier_position(f->s, v);
		return f;
	}
}

//suppr_dernier_occurrence : Liste S -> Liste
Bool pre_suppr_dernier_position(Liste l) { return !vide(l); }
Liste suppr_dernier_position(Liste l) {
	if (l->s == NULL) {
		FREE(l);
		return NULL;
	} else {
		l->s = suppr_dernier_position(l->s);
		return l;
	}
}

//acces_dernier_position : Liste -> S
Bool pre_acces_dernier_position(Liste l) { return !vide(l); }
Nat acces_dernier_position(Liste l) {
	if (l->s == NULL) return l->v;
	else return acces_dernier_position(l->s);
}

//acces_ieme_position : Liste Nat -> S
Bool pre_acces_ieme_position(Liste l, Nat i) { return 0 <= i && i < longueur(l); }
Nat acces_ieme_position(Liste l, Nat i) {
	if (i == 0) return l->v;
	else acces_ieme_position(l->s, i - 1);
}

//suppr_ieme_position : Liste Nat -> S
Bool pre_suppr_ieme_position(Liste l, Nat i) { return 0 <= i && i < longueur(l); }
Liste suppr_ieme_position(Liste l, Nat i) {
	if (i == 0) {
		Liste save = l;
		l = l->s;
		FREE(save);
		return l;
	} else {
		l->s = suppr_ieme_position(l->s, i - 1);
		return l;
	}
}

//longueur : Liste -> Nat
Nat longueur(Liste f) {
	if (vide(f)) return 0;
	else return 1 + longueur(f->s);
}

//vide : Liste -> Bool
Bool vide(Liste f) { return f == NULL; }

//appartenance : Liste Nat -> Bool
Bool appartenance(Liste f, Nat n) {
	if (vide(f))
		return 0;
	else if (f->v == n)
		return 1;
	else
		return appartenance(f->s, n);
}

//affiche_liste : Liste -> _
void affiche_liste(Liste f) {
	if (vide(f)) {
		printf("\n");
		return;
	} else
		printf("%d ", f->v);
	affiche_liste(f->s);
}

