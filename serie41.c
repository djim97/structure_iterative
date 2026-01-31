#include <stdlib.h>
#include <stdio.h>

/* Ecrire un programme qui permet de saisir une valeur entière positive N. Le programme
détermine et affiche les N premiers nombres premiers. */

int main(int argc, const char * argv[]) {

    int N;
    debut :
        puts("Donner un entier");
        scanf("%d",&N);
        if(N<=1)
            goto debut;
    printf("Le(s) %d premier(s) nombre(s) premier(s) est(sont) : \n",N);
    int nb = 0;
    int numb = 2;
    do{
        int cpt = 0;
        for(int i=1; i<=numb; i++){
            if(numb%i==0){
                 cpt +=1;
            }
        }
        if(cpt==2){
            printf("%d ",numb);
            nb++;
        }
        numb++;
    }while(nb<N);


}
