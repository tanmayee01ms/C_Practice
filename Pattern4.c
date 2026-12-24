#include<stdio.h>

int main()                                                          
{
    for(int i=1; i<=5; i++)
    {
        if(i==1 || i==5)                                       // expected output
        {                                                      // * * * * * 
            for(int j=1; j<=5; j++)                            // *       *
            {                                                  // *       *
                printf("* ");                                  // *       *
            }                                                  // * * * * *
            printf("\n");
        }
        else
        {
            for(int k=1; k<=1 ; k++)
            {
                printf("*");
                for(int l=1; l<=7; l++)
                {
                    printf(" ");
                }
                printf("*");

            }
                printf("\n");
        }
       
    }
       

        
    return 0;
}



    


