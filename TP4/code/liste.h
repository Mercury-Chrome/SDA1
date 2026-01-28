#ifndef LISTE
#define LISTE

#include "base.h"

// Pointeur vers la tete de la liste
typedef struct sldc {
	Nat v;			// valeur
	struct sldc *s;	// suivant
	struct sldc *p;	// précédent
} StrListe, *Liste;

typedef struct {
	Liste first;	// Premier elment de la liste
	Liste cur;		// Element courant
	Bool fin;		// Vaut vrai si cur est sur le dernier élément
} StrIter, *Iter;





Liste listenouv();

Bool vide(Liste l);
 
 

Bool pre_acces(Liste l);
Nat acces(Liste l);	// Acces a la tete

Liste adjt(Liste l, Nat x);	// Ajout en tete

Bool pre_supt(Liste l);
Liste supt(Liste l);	// Sup en tete



Bool pre_accesIEME(Liste l, Nat i);
Nat accesIEME(Liste l, Nat i);	// Acces au ieme element

Bool pre_changementIEME(Liste l, Nat i, Nat x);
Liste changementIEME(Liste l, Nat i, Nat x);	// Changer la valeur au ieme element

Bool pre_adjIEME(Liste l, Nat i, Nat x);
Liste adjIEME(Liste l, Nat i, Nat x);	// Ajout en ieme element

Bool pre_supIEME(Liste l, Nat i);
Liste supIEME(Liste l, Nat i);	// Suppression en ieme element



Nat longueur(Liste l);

Bool vide(Liste l);

Bool appart(Liste l, Nat x);

void affiche_liste(Liste l);

void freeListe(Liste l);	// A finir



Iter init (Liste L);

Bool end(Iter i);

Iter next(Iter i); // mise à jour du Bool fin en cas de fin

Iter prev(Iter i);

Nat value(Iter i);

Bool recherche(Iter i, Nat x);

#define foreach(V,L) Iter _I = init(L); for( V = value(_I) ; ! end(_I); next(_I)) printf("%d ", value(_I)); printf("\n");

#endif

