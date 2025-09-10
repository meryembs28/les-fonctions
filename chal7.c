#include <stdio.h>
#include <string.h>
void inverser_chaine(char tab[]) {
    int debut = 0;
    int fin = strlen(tab) - 1;
    char t;
    while (debut < fin) {
        t = tab[debut];
        tab[debut] = tab[fin];
        tab[fin] = t;
        debut++;
        fin--;
    }
}
int main() {
    char mot[100];
    printf("veuillez saisir le mot à inverser : ");
    scanf("%s", mot);
    inverser_chaine(mot);
    printf("l'inverse de votre mot est : %s.\n", mot);
    return 0;
}