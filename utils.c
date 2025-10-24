#include "utils.h"

int mini(int t[], int size)
{
    int minimum=t[0];
    for (int i=1;i<size;i++){
        if (t[i]<minimum){
            minimum=t[i];
        }      
    }
    return minimum;
}

int imini(int t[], int size)
{
    int minimum=t[0];
    int indice=0;
    for (int i=1;i<size;i++){
        if (t[i]<minimum){
            minimum=t[i];
            indice=i;
        }         
    }
    return indice;
}

int maxi(int t[], int size)
{
    int maximum=t[0];
    for (int i=1;i<size;i++){
        if (t[i]>maximum){
            maximum=t[i];
        }      
    }
    return maximum;
}

int imaxi(int t[], int size)
{
    int maximum=t[0];
    int indice=0;
    for (int i=1;i<size;i++){
        if (t[i]>maximum){
            maximum=t[i];
            indice=i;
        }         
    }
    return indice;
}

int somme(int t[],int size)
{
    int somme_tab=0;
    for (int i=0;i<size;i++){
        somme_tab+=t[i];
    }
    return somme_tab;
}

double moyenne(int t[],int size)
{
    int somme_moyenne=somme(t,size);
    return somme_moyenne/size;
}

int compte(int t[],int size,int lowest,int highest)
{
    int nb_elts=0;
    for (int i=0;i<size;i++){
        if (t[i]<=highest && t[i]>=lowest){
            nb_elts+=1;
        }
    }
    return nb_elts;
}