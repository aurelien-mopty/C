#include <stdio.h>
#include <stdlib.h>
#include "utils.h"

int est_triee(int t[],int size)
{
    int croissant=1;
    int decroissant=1;
    for (int i=0;i<size-1;i++){
        if (t[i]<=t[i+1]){
            decroissant=0;
        }
        else if (t[i]>=t[i+1]){
            croissant=0;
        }
    }
    if (croissant)
        return 1;
    else if (decroissant)
        return -1;
    else
        return 0;    
}

int main()
{
    int t[100];
    int size=10;
    for (int i=0; i<size;i++) {
        t[i]=rand() % 50;
    printf("%d\n",t[i]);
    }
    printf("minimum : %d\n",mini(t,size));
    printf("indice du minimum : %d\n",imini(t,size));
    printf("maximum : %d\n",maxi(t,size));
    printf("indice du maximum : %d\n",imaxi(t,size));
    printf("somme : %d\n",somme(t,size));
    printf("moyenne : %lf\n",moyenne(t,size));
    printf("%d valeurs de t entre %d et %d\n",compte(t,size,36,43),36,43);
    printf("est triée ? : %d\n",est_triee(t,size));
return 0;
}