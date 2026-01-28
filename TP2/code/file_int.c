#include "file_int.h"

/*
typedef struct {
	Nat tab[MAX_P];
	Nat h;	// Tete de la File
	Nat l;	// Longueur de la File
} File;
*/

//filenouv : -> File
File filenouv() {
	File f;
	f.h = 0;
	f.l = 0;
	return f;
}

//adjq : File S -> File
Bool pre_adjq(File f, Nat n) { return !(f.l == MAX_P); }
File adjq(File f, Nat n) {
	f.tab[ (f.h + f.l) % MAX_P ] = n;
	f.l++;
	return f;
}

//supt : File -> File
Bool pre_supt(File f) { return !(longueur(f) == 0); }
File supt(File f) {
	f.h = (f.h + 1) % MAX_P;
	f.l--;
	return f;
}

//tete : File -> S
Bool pre_tete(File f) { return !vide(f); }
Nat tete(File f) {
	return f.tab[f.h];
}

//vide : File -> Bool
Bool vide(File f) {
	return f.l == 0;
}

//longueur : File -> Nat
Nat longueur(File f) {
	return f.l;
}

