#include<stdio.h>

int max_of_four(int *ptr)
{
    int max=10;

    printf("%d\n",ptr);
    printf("%d\n",*ptr);
    ptr++;
    printf("%d\n",ptr);
    printf("%d\n",*ptr);
    ptr++;
    printf("%d\n",ptr);
    printf("%d\n",*ptr);
    ptr++;
    printf("%d\n",ptr);
    printf("%d\n",*ptr);
    ptr++;
    printf("%d\n",ptr);
    printf("%d\n",*ptr);

    int iCnt=0;
    int iSum=0;
    for(iCnt=0; iCnt<5 ; iCnt++)
    {
        iSum= iSum + *ptr;
        ptr++;
    }
    
    
    return iSum;

}

int main()
{
    int iArr[5]={0};

   for(int i=0; i<5; i++)
   {
    scanf("%d",&iArr[i]);
   }
  
   int Ans=0;
   Ans=max_of_four(iArr);

   printf("%d",Ans);

    return 0;
}
