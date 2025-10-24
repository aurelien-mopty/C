#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int order_and_display(int* t1, int size1, int* t2, int size2)
{
    int i=0;
    int j=0;

    printf("Valeurs ordonées :");
    while (i<size1 && j<size2){
        if (*(t1+i) < *(t2+j))
        {
            printf("%d, ", *(t1+i));
            i++;
        }
        else{
            printf("%d, ",*(t2+j));
            j++;
        }
    }
    while (i<size1)
    {
        printf("%d, ", *(t1+i));
        i++;
    }

    while (j<size2)
    {
        printf("%d, ", *(t2+j));
        j++;
    }
    return 0;
}


int main() 
{
    srand(time(0));
    int t1[20];
    int t2[20];

    int size1 = 10 + (rand() % 10);
    int size2 = 10 + (rand() % 10);

    printf("size1 = %d, size2 = %d\n", size1, size2);


    int *p1=t1;
    int *p2=t2;
    *(p1)=rand() % 5;
    *(p2)=rand() % 5;

    for (int i=1; i<size1;i++){
        *(p1+i)=*(p1+i-1)+rand() % 10;}

    for (int i=1; i<size2;i++){
        *(p2+i)=*(p2+i-1)+rand() % 10;}

    printf("Tableau t1 :");    
    for (int i=0;i<size1;i++){
        printf("%d, ", *(p1+i));}
    printf("\n");

    printf("Tableau t2 :"); 
    for (int i=0;i<size2;i++){
        printf("%d, ", *(p2+i));}
    printf("\n");

    order_and_display(t1, size1, t2, size2);
}