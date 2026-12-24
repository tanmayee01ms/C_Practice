#include<stdio.h>
#include<stdlib.h>

void Original_Array(int *Ptr , int n)
{
    for(int i=0; i<n ; i++)
    {
        printf("%d\t", Ptr[i]);
    }

    printf("\n\n");
}

void Reverse_Array(int *P,int N)
{
    int *Start=NULL;
    int *End=NULL;
    int temp=0;

    Start=P;
    
    End=P+N-1;

    while(Start < End)
    {
        temp=*Start;
        *Start=*End;
        *End=temp;

        Start++;
        End--;
    }
}

    void Display_Array(int *Q ,int s)
    {
        for( int d=0; d<s ; d++)
        {
            printf("%d\t",Q[d]);
        }
    }



int main()
{
    int N=0;
    int iCnt=0;

    printf("Enter size of array : \n");
    scanf("%d",&N);

    int *iArr= (int *)malloc(N * sizeof(int));

    printf("Enter elements : \n");
    for(iCnt=0; iCnt<N ; iCnt++)
    {
        scanf("%d",&iArr[iCnt]);
    }

    printf("Original Array : \n");
    Original_Array(iArr, N);

    Reverse_Array(iArr, N);
    printf("Reversed Array : \n");

    Display_Array(iArr, N);
    
    free(iArr);
    
    return 0;
}
