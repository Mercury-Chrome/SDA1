#include "pile_char.h"
#include "base.h"

bool estfermante(Car c) {
    Car* fermante = ")]}";
    int tailleFermante = 3;

    for(int j = 0; j < tailleFermante; j++)
        if (c == fermante[j])
            return true;

    return false;
}

Car oppose(Car c) {
    switch (c) {
        case ')':
            return '(';
            break;
        case '}':
            return '{';
            break;
        case ']':
            return '[';
            break;
    
        default:
            break;;
    }
}

bool JusteParentheses(Car* chaine, int taille) {
    Pile p = newpile();
    
    for(int i = 0; i < taille; i++) {
        if (!estfermante(chaine[i]))
            p = empiler(p, chaine[i]);
        else {
            if (pre_sommet(p)) { 
                if (sommet(p) != oppose(chaine[i])) return false; 
                else p = depiler(p);
            } else return false;
        }
    }
    return vide(p);
}

int main() {
    // Parentheses
    Car* chaine = "[(]";
    int taille = 2;
    
    printf("%d\n", JusteParentheses(chaine, taille));
    return 0;
}
