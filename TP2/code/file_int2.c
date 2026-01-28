#include "file_int2.h"

/*
typedef struct strfile {
	Nat v;
	struct strfile* s;
} Strfile;

typedef struct sfile {
	Strfile* h;
	Strfile* q;
} File;
*/

//filenouv : -> File
File filenouv() {
	File f;
	f.h = NULL;
	f.q = NULL;
	return f;
}

//adjq : File S -> File
File adjq(File f, Nat n) {
	Strfile* newStrfile = MALLOC(Strfile);
	newStrfile->v = n;
	if (vide(f)) {
		f.h = newStrfile;
		f.q = newStrfile;
		return f;
	} else {
		f.q->s = newStrfile;
		f.q = newStrfile;
	}
	return f;
}

//supt : File -> File
Bool pre_supt(File f) { return !(longueur(f) == 0); }
File supt(File f) {
	if (longueur(f) == 1) {
		free(f.h);
		f.h = NULL;
		f.q = NULL;
	} else {
		Strfile* save = f.h;
		f.h = f.h->s;
		free(save);
	}
		return f;
}

//tete : File -> S
Bool pre_tete(File f) { return !vide(f); }
Nat tete(File f) {
	return f.h->v;
}

//vide : File -> Bool
Bool vide(File f) {
	return f.h == NULL;
}

//longueur : File -> Nat
Nat longueur(File f) {
	if (vide(f)) {
		return 0;
	} else {
		Nat compteur = 1;
		Strfile* suivant = f.h;
		while(suivant != f.q) {
			compteur++;
			suivant = suivant->s;
		}
		return compteur;
	}
}

//liberer : File -> _
void liberer(File f) {
	Strfile* suivant = f.h;
	Strfile* save = f.h;
	while(suivant != f.q) {
		suivant = suivant->s;
		FREE(save);
		save = suivant;
	}
}
