#include<stdio.h>

int Sort(int *P, int *Q)
{
    int iCnt=0;
    int i=0;
    int j=0;
    int temp=0;

    for(int i=0; i<5 ; i++)
    {
        for(int j=0; j<5 ; j++)
        {
            if(*P > *Q)
            {
                temp=*P;
                *P=*Q;
                *Q=temp;

                
            }
           
        }
         P++;
                Q++;
    }

    return P[5];
    
    
}

int main()
{
    int iArr[5]={0};
    int iCnt=0;
    int *Ptr1=NULL;
    int *Ptr2=NULL;

    printf("Enter elements of array : \n");

    for(iCnt=0; iCnt<5 ; iCnt++)
    {
        scanf("%d",&iArr[iCnt]);
    }

    Ptr1=&iArr[0];
    Ptr2=&iArr[1];


    iArr[5]=Sort(Ptr1, Ptr2);

    printf("Sorted elements are : \n");
     for(iCnt=0; iCnt<5 ; iCnt++)
    {
        printf("%d\n",iArr[iCnt]);
    }

    return 0;
}