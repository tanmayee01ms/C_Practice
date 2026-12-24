#include<stdio.h>

int main()
{
    int Arr[]={10, 20, 30, 40, 50};
    int target = 40;

   int i=0;
    for(i=0;i<=4; i++)
    {
       int P=Arr[i];

        for(int j=0; j<= 4; j++)
        {
           int Q=Arr[j];
            
            if((P+Q)==target && (P!=Q))
            {
                printf("Index of arrays that sum up to target are %d & %d\n",i,j);

            }
            else
            {

            }
            
        }
    }
    return 0;
}
