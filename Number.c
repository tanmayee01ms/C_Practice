#include<stdio.h>
#include<stdlib.h>
#include<math.h>

int main()
{
    int iNo1, iNo2 ;
    float fNo1, fNo2;
    
    scanf("%d%d\n", &iNo1, &iNo2);
    
    scanf("%f%f\n", &fNo1 , &fNo2);
    
    int iAdd=iNo1+ iNo2;
    int iSub= abs(iNo1- iNo2);
    
    float fAdd=fNo1+ fNo2;
    float fSub= fabsf(fNo1- fNo2);
    
    printf("%d %d\n",iAdd, iSub);
    printf("%.1f %.1f",fAdd , fSub);
    
    return 0;
}