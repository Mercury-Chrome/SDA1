#include "liste.h"

int main() {
	
	printf("\n");
	// 1 - Double chainage
	
	/*
	
	// Initialisation
	Liste liste = listenouv();
	Nat element; Nat indice;
	
	// Ajout en tete dans la liste
	printf("Initialisation d'une liste avec des elements\n");
	liste = adjt(liste, 564);
	liste = adjt(liste, 715);
	liste = adjt(liste, 513);
	liste = adjt(liste, 217);
	liste = adjt(liste, 131);
	liste = adjt(liste, 916);
	liste = adjt(liste, 623);
	liste = adjt(liste, 513);
	affiche_liste(liste);
	printf("\n");
	
	// Suppresion du premier element de la liste
	printf("Suppresion des elements dans la liste\n");
	if (pre_supt(liste)) liste = supt(liste);
	else printf("Vous essayer de supprimer la tete d'une liste vide\n");
	
	if (pre_supt(liste)) liste = supt(liste);
	else printf("Vous essayer de supprimer la tete d'une liste vide\n");
	
	affiche_liste(liste);
	printf("\n");
	
	// Affiche la tete de la liste
	if (pre_acces(liste)) printf("La tete de la liste : %d\n", acces(liste));
	else printf("Vous essayer d'acceder a la tete d'une liste vide\n");
	printf("\n");
	
	// Test si l'element est dans la liste
	element = 564;
	printf("Test si '%d' est dans la liste : %d\n", element, appart(liste, element));
	printf("\n");
	
	// Affiche le ieme element de la liste
	indice = 3;
	if (pre_accesIEME(liste, indice)) printf("L'element a l'indice %d : %d\n", indice, accesIEME(liste, indice));
	else printf("Indice trop grande ou négatif\n"); 
	printf("\n");
	
	// Changement en Ieme element
	indice = 5; element = 615;
	printf("Changement de l'element a l'indice %d par l'element %d\n", indice, element);
	affiche_liste(liste);
	
	if (pre_changementIEME(liste, indice, element)) liste = changementIEME(liste, indice, element);
	else printf("Indice trop grande ou négatif\n");
	
	affiche_liste(liste);
	printf("\n");
	
	// Ajout en Ieme element
	indice = 3; element = 742;
	printf("Ajout de l'element '%d' a l'indice %d\n", element, indice);
	affiche_liste(liste);
	
	if (pre_adjIEME(liste, indice, element)) liste = adjIEME(liste, indice, element);
	else printf("Indice trop grande ou négatif\n");
	
	affiche_liste(liste);
	printf("\n");
	
	// Suppression en Ieme element
	indice = 3;
	printf("Suppression a l'indice : %d\n", indice);
	affiche_liste(liste);
	
	if (pre_supIEME(liste, indice)) liste = supIEME(liste, indice);
	else printf("Indice trop grande ou négatif\n");
	
	affiche_liste(liste);
	printf("\n");
	
	// FREE ! ! !
	freeListe(liste);
	
	*/
	
	// 2 - Iterateur
	
	// Initialisation
	Nat element;
	Liste liste = listenouv();
	liste = adjt(liste, 564);
	liste = adjt(liste, 715);
	liste = adjt(liste, 513);
	liste = adjt(liste, 217);
	
	Iter i = init (liste);
	
	// Test d'appartenance
	element = 915;
	printf("Test si l'element %d est la liste : %d\n", element, recherche(i, element));
	printf("\n");
	
	// Utilisation de la Macro
	printf("Utilisation de la Macro :\n");
	
	foreach(element, liste);
	
}

