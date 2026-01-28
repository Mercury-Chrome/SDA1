#include "liste.h"

int main() {
	// 1 - SIMPLE CHAINAGE
	
	// Initialisation d'un liste vide
	Liste liste = listevide();
	
	// Ajout des elements dans la liste
	printf("Initialisation d'une liste avec des elements :\n");
	liste = adjt(liste, 621);
	liste = adjt(liste, 723);
	liste = adjt(liste, 679);
	liste = adjt(liste, 925);
	liste = adjt(liste, 723);
	affiche_liste(liste);
	printf("\n");
	
	
	
	// Changer le premier occurrence d'un element dans la liste
	Nat element = 723;
	Nat valeur = 154;
	printf("Changer le premier occurrence de %d par %d dans la liste :\n", element, valeur);
	liste = change_premier_occurrence(liste, element, valeur);
	affiche_liste(liste);
	printf("\n");
	
	// Supprimer le premier occurrence d'un element dans la liste
	element = 679;
	printf("Supprimer le premier occurrence de %d dans la liste :\n", element);
	liste = suppr_premier_occurrence(liste, element);
	affiche_liste(liste);
	printf("\n");
	
	
	// Accéder à un element à la ieme position
	Nat ieme = 2;
	if (pre_acces_ieme_position(liste, ieme)) printf("Voici l'element à la %d position de la liste : %d\n", ieme, acces_ieme_position(liste, ieme));
	else printf("Vous essayez d'accéder à la %dieme position d'une Liste de taille %d\n", ieme, longueur(liste));
	printf("\n");
	
	
	// Ajout en dernier position dans la Liste
	element = 424;
	printf("Ajout de %d en dernier position dans la Liste :\n", element);
	liste = ajout_dernier_position(liste, element);
	affiche_liste(liste);
	printf("\n");
	
	
	// Suppression à la ieme position
	ieme = 2;
	printf("Suppression à la %dieme position dans la Liste :\n", ieme);
	if (pre_suppr_ieme_position(liste, ieme)) liste = suppr_ieme_position(liste, ieme);
	else printf("Vous essayez de supprimer à la %dieme position d'une Liste de taille %d\n", ieme, longueur(liste));
	affiche_liste(liste);
	printf("\n");
	
	
	// Supprimer en dernier position dans la liste
	printf("Supprimer en dernier position dans la liste :\n", ieme);
	if (pre_suppr_dernier_position(liste)) liste = suppr_dernier_position(liste);
	else printf("Vous essayez de supprimer en tete un elemet dans une Liste vide\n");
	affiche_liste(liste);
	printf("\n");
	
	
	
	// Suppression dans la liste
	printf("Supprimer en tete dans la liste :\n");
	if (pre_supt(liste)) liste = supt(liste);
	else printf("Vous essayez de supprimer en tete un elemet dans un Liste vide\n");
	affiche_liste(liste);
	printf("\n");
	
	// Acceder a la tete de la liste
	if (pre_supt(liste)) printf("Voici l'element à la tete de la liste : %d\n", acces_tete(liste));
	else printf("Vous essayez d'accéder à la tete d'une Liste vide\n");
	printf("\n");
	
	// Acceder à la queue de la liste
	if (pre_acces_dernier_position(liste)) printf("Voici l'element à la tete de la liste : %d\n", acces_dernier_position(liste));
	else printf("Vous essayez d'accéder à la queue d'une Liste vide\n");
	printf("\n");
	
	// Affiche la longueur de la Liste
	printf("La longueur de la Liste : %d\n", longueur(liste));
	printf("\n");
}

