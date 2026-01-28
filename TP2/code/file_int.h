#ifndef __FILE-INT__
#define __FILE-INT__

#define MAX_P 50
#include "base.h"

typedef struct {
	Nat tab[MAX_P];
	Nat h;	/* tete de la File */
	Nat l;	/* longueur de la File */
} File;

//filenouv : -> File
File filenouv();

//adjq : File S -> File
Bool pre_adjq(File f, Nat n);
File adjq(File f, Nat n);

//supt : File -> File
Bool pre_supt(File f);
File supt(File f);

//tete : File -> S
Bool pre_tete(File f);
Nat tete(File f);

//vide : File -> Bool
Bool vide(File f);

//longueur : File -> Nat
Nat longueur(File f);

#endif __FILE-INT__

