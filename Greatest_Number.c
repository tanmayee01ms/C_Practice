#include<stdio.h>

int max_of_four(int a, int b, int c, int d)
{
    int max=0;

    if(a>b && a>c && a>d)
    {
        max=a;
    }
    else if(b>a && b>c && b>d)
    {
        max=b;
    }
    else if(c>a && c>b && c>d)
    {
       max=c;
    }
    else 
    {
        max=d;
    }

    return max;
}

int main()
{
    int No1=0, No2=0, No3=0, No4=0;

    scanf("%d",&No1);
    scanf("%d",&No2);
    scanf("%d",&No3);
    scanf("%d",&No4);

    int Ans=max_of_four(No1, No2, No3, No4);
    printf("%d",Ans);

    return 0;
}
