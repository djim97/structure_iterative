#include <stdlib.h>
#include <stdio.h>
#include <stdbool.h>

/*Ecrire un programme qui permet de saisir des entiers. Le programme détermine et affiche la
moyenne des nombres premiers et le pourcentage de présence des nombres parfaits. La saisie
s’arrête si l’utilisateur saisit -1*/

int estPremier(int n){
    int cpt = 0;
    for(int i=1; i<=n; i++){
        if(n%i==0){
            cpt +=1;
        }
    }
    if(cpt==2){
            return true;
    }
    else{
        return false;
    }
}

int estParfait(int n){
    int cpt = 0;
    for(int i=1; i<n; i++){
        if(n%i==0){
            cpt +=i;
        }
    }
    if(cpt==n){
            return true;
    }
    else{
        return false;
    }
}
int main(int argc, const char * argv[]) {

    int x,sommepremier = 0,cptpremier = 0,cptparfait = 0, cpttotal = 0;
    float pourcentage =0.0, moyennepremier = 0.0;

    do{
        debut:
            printf("Saisir un entier\n");
            scanf("%d",&x);
            if(x<-1)
                goto debut;
        if (estPremier(x)){
            cptpremier += 1;
            sommepremier += x;
        }
        if (estParfait(x)){
            cptparfait += 1;
        }
        cpttotal++;

    }while(x!=-1);

    printf("somme : %d\n",sommepremier);
    printf("compteur : %d\n",cptpremier);

    if(cptpremier != 0){
        moyennepremier = (float)sommepremier/cptpremier;
        printf("La moyenne des nombres premier est : %0.2f\n",moyennepremier);
    }
    else{
        printf("Aucun nombre premier\n");
    }
    if(cptparfait ==0){
         printf("Aucun nombre parfait\n");
    }
    else{
            if(cpttotal != 0){
                pourcentage = (100*cptparfait)/(cpttotal-1);
                printf("Le pourcentage de nombre parfait est : %0.2f\n",pourcentage);
            }
    }





}
