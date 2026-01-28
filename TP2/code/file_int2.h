#include "base.h"

typedef struct strfile {
	Nat v;
	struct strfile* s;
} Strfile;

typedef struct sfile {
	Strfile* h;
	Strfile* q;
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

//liberer : File -> _
void liberer(File f);

