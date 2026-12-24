#include<stdio.h>

int main()
{
    int n=0;
    n=5;
    int P=0;
    int Q=0;
    int temp=0;

    int iArr[]={101, 21,11, 111, 51};

    for(int i =0; i<n ; i++)
    {
        for(int j=0; j<n; j++)
        {
          P=iArr[i];
          Q=iArr[j];  

          if(P > Q)
          {
            temp= P;
            P= Q;
            Q= temp;
          }
        }

    }

    for(int k=0; k<5 ; k++)
    {
        printf("%d\t",iArr[k]);
    }




    return 0;
}