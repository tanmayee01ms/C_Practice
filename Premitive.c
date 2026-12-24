#include<stdio.h>

int main()
{
    char ch='A';
    int i=11;
    float f=3.14;
    double d=12.345;

    printf("%c\n",ch);
    printf("%d\n",i);
    printf("%f\n",f);
    printf("%lf\n",d);

    printf("%d\n",sizeof(ch));
    printf("%d\n",sizeof(i));
    printf("%d\n",sizeof(f));
    printf("%d\n",sizeof(d));

    printf("%d\n",&ch);
    printf("%d\n",&i);
    printf("%d\n",&f);
    printf("%d\n",&d);

    return 0;
}