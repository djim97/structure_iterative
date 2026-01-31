#include <stdlib.h>
#include <stdio.h>

/*Ecrire un programme qui permet de saisir une valeur entière N comprise entre 2 et 100. Le
programme détermine et affiche la table de multiplication de tous les nombres entiers compris
entre 1 et N. */

int main(int argc, const char * argv[]) {

    int N;
    int i;
    int j;

    debut :
        puts("Donner un entier");
        scanf("%d",&N);
        if(N<2 || N>100)
            goto debut;
    for(i =1; i<= N; i++){
        printf("La table de multiplication de %d est :\n",i);
        printf("\n");
        for(j =1; j<= 12; j++){
            printf("%d * %d = %d\n",i,j,i * j);
        }
        printf("\n");
    }


















}
