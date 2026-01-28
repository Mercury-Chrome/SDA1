#ifndef LISTE_CIRCULAIRE
#define LISTE_CIRCULAIRE

#include "base.h"

typedef struct strliste{
	Nat v;				// Valeur
	struct strliste* s;	// Suivant
} StrListe;

typedef StrListe* Liste;	// Pointeur vers la queue

/*
// "Equivalent" au typedef d'avant
typedef struct {
	Strliste* q;	// Pointeur vers la queue
} Liste;
*/

//Listenouv : -> Liste
Liste listevide();

//adjt : Liste S -> Liste
Liste adjt(Liste l, Nat n);

//supt : Liste -> Liste
Bool pre_supt(Liste l);
Liste supt(Liste l);

//acces_tete : Liste -> Nat
Bool pre_acces_tete(Liste l);
Nat acces_tete(Liste l);

//longueur : Liste -> Nat
Nat longueur(Liste l);

//vide : Liste -> Bool
Bool vide(Liste l);

//appartenance : Liste Nat -> Bool
Bool appartenance(Liste l, Nat n);

//affiche_liste : Liste -> _
void affiche_liste(Liste l);

#endif
