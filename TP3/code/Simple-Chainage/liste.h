#ifndef LISTE
#define LISTE

#include "base.h"

typedef struct strliste {
	Nat v;				// Valeur
	struct strliste* s;	// Suivant
} Strliste, *Liste;

//Listenouv : -> Liste
Liste listevide();

//adjt : Liste S -> Liste
Liste adjt(Liste f, Nat n);

//supt : Liste -> Liste
Bool pre_supt(Liste f);
Liste supt(Liste f);

//acces_tete : Liste -> Nat
Bool pre_acces_tete(Liste f);
Nat acces_tete(Liste f);



//change_premier_occurrence : Liste S S -> Liste
Liste change_premier_occurrence(Liste f, Nat elt, Nat v);

//suppr_premier_occurrence : Liste S -> Liste
Liste suppr_premier_occurrence(Liste f, Nat elt);



//ajout_dernier_position : Liste S S -> Liste
Liste ajout_dernier_position(Liste l, Nat elt);

//suppr_dernier_position : Liste S -> Liste
Bool pre_suppr_dernier_position(Liste l);
Liste suppr_dernier_position(Liste f);

//acces_dernier_position : Liste -> S
Bool pre_acces_dernier_position(Liste l);
Nat acces_dernier_position(Liste l);



//acces_ieme_position : Liste Nat -> S
Bool pre_acces_ieme_position(Liste l, Nat i);
Nat acces_ieme_position(Liste l, Nat i);

//suppr_ieme_position : Liste Nat -> S
Bool pre_suppr_ieme_position(Liste l, Nat i);
Liste suppr_ieme_position(Liste l, Nat i);



//tete : Liste -> S
Bool pre_recherche(Liste f);
Nat recherche(Liste f);

//longueur : Liste -> Nat
Nat longueur(Liste f);

//vide : Liste -> Bool
Bool vide(Liste f);

//appartenance : Liste Nat -> Bool
Bool appartenance(Liste f, Nat n);

//affiche_liste : Liste -> _
void affiche_liste();

#endif
