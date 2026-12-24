#include<stdio.h>

int main()
{

    int iArr[10];
    int i=0;
    for(i=0; i<10; i++)
    {
        printf("Enter Marks of Student: ");
        scanf("%d\n",&iArr[i]);
    }

    int j=0;
   int sum=0;
    for(j=0; j<10; j++)
    {
       int P=iArr[i];
        sum=sum + P;
    }
    printf("Total marks of all students : %d\n",sum);

   // printf("Size of integer array is : %d\n",sizeof(iArr));

    float Avg= sum/10;
    printf("Average of all Marks is : %f\n",Avg);

    //highest

    /*int k=0;
    for(k=0; k<1 ; k++)
    {
        int Q=iArr[k];

        for(int l=0; l<10 ; l++ )
        {
           int R=iArr[l];

            if(Q>R)
            {
                printf("The highest score is %d\n",Q);
            }
            else
            {

            }
        }
    }
    //lowest
 */
    return 0;
}