#include <stdlib.h>
#include <stdio.h>

/*Ecrire un programme qui permet de saisir une valeur entière positive N. Le programme
détermine et affiche le factoriel de N.*/

int main(int argc, const char * argv[]) {

    int N;
    int factn = 1;

    debut :
        puts("Donner un entier");
        scanf("%d",&N);
        if(N<0)
            goto debut;

    for(int i=1; i<=N; i++){
        factn *= i;
    }
    printf("Le factoriel du nombre saisi est : %d",factn);


















}
