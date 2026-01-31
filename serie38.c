#include <stdlib.h>
#include <stdio.h>
#include <math.h>

/*Ecrire un programme qui permet de saisir une série de N valeurs entières positives. Le
programme détermine et affiche la somme des nombres carrés, le produit des nombres pairs
et la moyenne des nombres impairs.*/

int main(int argc, const char * argv[]) {


    int N,x,produipair=1,sommeimpaire=0,cptimpair=0,sommecarre=0;
    double moyenimpair=0.0;
    debut :
        puts("Donner un entier");
        scanf("%d",&N);
        if(N<=0)
            goto debut;

    printf("Entrez %d valeur(s)\n",N);
    for(int i =1; i<=N; i++){
        djim:
            scanf("%d",&x);
            if(x<=0)
                goto djim;
        for(int j=1; j<= x/2; j++){
            if(x%j==0 && j*j == x){
                sommecarre +=x;break;
            }
        }
        if(x%2==0){
            produipair *= x;
        }
        else{
            cptimpair +=1;
            sommeimpaire += x;
        }

    }
    printf("La somme des nombres carr%cs est : %d\n",-126,sommecarre);
    if(produipair == 1){
        printf("Aucun nombre pair a ete saisi \n");
    }
    else{
        printf("Le produit des nombres pairs est : %d\n",produipair);
    }
    if(cptimpair == 0){
        printf("Aucun nombre impair a ete saisi \n");
    }
    else{
        moyenimpair = (double)sommeimpaire / cptimpair;
        printf("La moyenne des nombres impairs est : %0.2f\n",moyenimpair);
    }



















}
