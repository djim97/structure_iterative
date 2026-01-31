#include <stdlib.h>
#include <stdio.h>

/*Ecrire un programme qui permet de saisir une valeur entière positive N. Le programme
détermine et affiche les N premiers nombres parfaits*/

int main(int argc, const char * argv[]) {


    int N;
    debut :
        puts("Donner un entier");
        scanf("%d",&N);
        if(N<0)
            goto debut;
    printf("Le(s) %d premier(s) nombre(s) parfait(s) est(sont) : \n",N);
    int nb = 1;
    int numb = 2;
    do{
        int cpt = 0;
        for(int i=1; i<numb; i++){
            if(numb%i==0){
                 cpt +=i;
            }
        }
        if(cpt==numb){
            printf("%d ",numb);
            nb++;
        }
        numb++;
    }while(nb<=N);




}
