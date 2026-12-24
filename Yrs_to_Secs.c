#include<stdio.h>

int main()
{
    float Yrs=0.0f;
    float Secs=0.0f;

    printf("Enter Years : \n");
    scanf("%f",&Yrs);

    Secs= 60*60*24*365*Yrs;

    printf("Secs are : %f",Secs);

    return 0;
}
