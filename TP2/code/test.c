//#include "file_int.h"
//#include "file_int2.h"
#include "flavius.h"

int main() {
	// 1 - GESTION CONTIGUE
	/*
	// Initialise une file vide
	File f = filenouv();
	
	// Ajout en queue des elements
	if (pre_adjq(f, 1)) f = adjq(f, 1);
	else printf("Vous essayez d'enfiler une file plein\n");
	if (pre_adjq(f, 1)) f = adjq(f, 2);
	else printf("Vous essayez d'enfiler une file plein\n");
	if (pre_adjq(f, 1)) f = adjq(f, 3);
	else printf("Vous essayez d'enfiler une file plein\n");
	if (pre_adjq(f, 1)) f = adjq(f, 4);
	else printf("Vous essayez d'enfiler une file plein\n");
	
	// Suppression en tete
	if (pre_supt(f)) f = supt(f);
	else printf("Vous essayez de defiler une file vide\n");
	if (pre_supt(f)) f = supt(f);
	else printf("Vous essayez de defiler une file vide\n");
	
	// Affiche la tete de la file
	if (pre_tete(f)) printf("La tete de la file : %d\n", tete(f));
	else printf("Vous essayez de recuperer la tete d'une file vide\n");
	*/
	
	
	// 2 - GESTION CHAINEE
	/*
	// Initialise une file vide
	File f = filenouv();
	
	// Ajout en queue des elements
	f = adjq(f, 1);
	f = adjq(f, 2);
	f = adjq(f, 3);
	f = adjq(f, 4);
	
	// Suppression en tete
	if (pre_supt(f)) f = supt(f);
	else printf("Vous essayez de defiler une file vide\n");
	if (pre_supt(f)) f = supt(f);
	else printf("Vous essayez de defiler une file vide\n");
	
	// Affiche la tete de la file
	if (pre_tete(f)) printf("La tete de la file : %d\n", tete(f));
	else printf("Vous essayez de recuperer la tete d'une file vide\n");
	
	// Free sur la file
	liberer(f);
	*/
	
	
	// 3 - GESTION CHAINEE CIRCULAIRE
	/*
	// Initialise une file vide
	File f = filenouv();
	
	// Ajout en queue des elements
	f = adjq(f, 1);
	f = adjq(f, 2);
	f = adjq(f, 3);
	f = adjq(f, 4);
	
	// Suppression en tete
	if (pre_supt(f)) f = supt(f);
	else printf("Vous essayez de defiler une file vide\n");
	if (pre_supt(f)) f = supt(f);
	else printf("Vous essayez de defiler une file vide\n");
	
	// Affiche la tete de la file
	if (pre_tete(f)) printf("La tete de la file : %d\n", tete(f));
	else printf("Vous essayez de recuperer la tete d'une file vide\n");
	
	// Free sur la file
	liberer(f);
	*/
	
	return 0;
}

