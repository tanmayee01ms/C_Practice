#include<stdio.h>

float CtF(float C)
{
    float F=0.0f;

    F=9/5*C+32;

    return F;
    
}

int main()
{
//F=9/5 * C + 32

    float Fahrenheit =0.0f;
    float Celcius =0.0f;

    printf("Enter Temperature in Celcius :\n");
    scanf("%f",&Celcius);

    Fahrenheit=CtF(Celcius);
    printf("Temperature in Fahrenheit is : %f\n",Fahrenheit);
    return 0;
}