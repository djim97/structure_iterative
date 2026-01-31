#include <stdlib.h>
#include <stdio.h>


/* Ecrire un programme qui permet de saisir une valeur entière positive N. Le programme
détermine et affiche tous les nombres premiers compris entre 1 et N.*/

int main(int argc, const char * argv[]) {


    int N;
    debut :
        puts("Donner un entier");
        scanf("%d",&N);
        if(N<=1)
            goto debut;
    printf("Le(s) nombre(s) premier(s) entre 1 et %d est(sont) : \n",N);
    for(int i=1; i<=N; i++){
        int cpt=0;
        for(int j=1; j<=i; j++){
            if(i%j==0){
                cpt +=1;
            }
        }
        if(cpt==2){
            printf("%d ",i);
        }
    }



















}
