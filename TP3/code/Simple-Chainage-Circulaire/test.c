#include "liste_circulaire.h"

int main() {
	// 2 - Simple chaînage circulaire
	
	// Initialisation
	Liste liste = listevide();
	Nat elt;
	
	// Ajout des elements dans la liste
	printf("Initialisation d'une liste avec des elements :\n");
	liste = adjt(liste, 723);
	liste = adjt(liste, 679);
	liste = adjt(liste, 925);
	liste = adjt(liste, 621);
	/*liste = adjt(liste, 925);
	liste = adjt(liste, 196);*/
	affiche_liste(liste);
	printf("\n");

	// Supprimer des elements dans la liste
	printf("Suppression de la tete de la liste :\n");

	if (pre_supt(liste)) liste = supt(liste);
	else printf("Vous essayez de supprimer un element dans une liste vide\n");

	if (pre_supt(liste)) liste = supt(liste);
	else printf("Vous essayez de supprimer un element dans une liste vide\n");
	
	affiche_liste(liste);
	printf("\n");

	// Affihce le premier element de la tete de la liste
	if (pre_acces_tete(liste)) printf("La tete de la liste : %d\n", acces_tete(liste));
	else printf("Vous essayez d'acceder a la tete d'une liste vide\n");

	printf("\n");

	// Test si un element est dans une liste
	elt = 679;
	printf("Test si '%d' est dans la liste : %d\n", elt, appartenance (liste, elt));
}

