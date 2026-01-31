#include <stdlib.h>
#include <stdio.h>

/*Ecrire un programme qui permet de saisir une série de N valeurs entières positives. Le
programme détermine et affiche tous les nombres parfaits de la série.
*/

int main(int argc, const char * argv[]) {


    int N,x;
    debut :
        puts("Donner un entier");
        scanf("%d",&N);
        if(N<=0)
            goto debut;
        for(int i=1; i<=N; i++){
            int cpt = 0;
            djim :
            printf("Saisir la %de valeur(s)\n",i);
            scanf("%d",&x);
            if(x<=0)
                goto djim;
            for(int j=1; j<x; j++){
                if(x%j==0){
                    cpt +=j;
                }
            }
            if(cpt==x){
                printf("%d est parfait\n",x);
            }
            else{
                 printf("%d n'est pas parfait\n",x);
            }
        }




















}
