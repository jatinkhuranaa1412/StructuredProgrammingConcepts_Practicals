#include <stdio.h>
int main(){

    //1. Basic increasing triangle
    for (int i = 0; i < 5; i++)
    {
        for (int j = 0; j <= i; j++)
        {
            printf("* ");
        }
        printf("\n");
    }
    
    printf("\n");

    //2. Inverted triangle
    for (int i = 0; i < 5; i++)
    {
        for (int j = 4; j >= i; j--)
        {
            printf("* ");
        }
        printf("\n");
    }

   
    printf("\n");

    //3. Number triangle
    for (int i = 1; i < 6; i++)
    {
        for (int j = 1; j <= i; j++)
        {
            printf("%d ",j);
        }
        printf("\n");
    }

    printf("\n");

    //4. Right-aligned triangle
    for (int i = 1; i < 6; i++)
    {
        for (int j = 4; j >= i; j--)
        {
            printf("  ");
        }
        for (int k = 1; k <= i; k++)
        {
            printf("* ");
        }
        
        printf("\n");
    }
    
    printf("\n");

    //5. Hollow square
    for (int i = 1; i < 6; i++)
    {
        printf("* ");
    }
    printf("\n");
    for (int i = 0; i < 3; i++)
    {
        printf("*       *");
        printf("\n");
    }
    for (int i = 1; i < 6; i++)
    {
        printf("* ");
    }   
    
    printf("\n");
    printf("\n");

    //6. Repeated row numbers
    for (int i = 1; i < 6; i++)
    {
        for (int j = 1; j <= i; j++)
        {
            printf("%d ",i);
        }
        printf("\n");
    }
    
    printf("\n");

    //7. Continuous numbers
    int k = 1;
    for (int i = 0; i < 5; i++)
    { 
        for (int j = 0; j <= i; j++)
        {
            printf("%d ",k);
            k++;
        }
        printf("\n");
    }
    
    printf("\n");

    //8. Inverted number triangle
    for (int i = 5; i > 0; i--)
    {
        for (int j = 1; j <= i; j++)
        {
            printf("%d ",j);
        }
        printf("\n");
    }
    
    printf("\n");

    //9. Pyramid
    for (int i = 0; i < 5; i++)
    {
        for (int j = 4; j >= i; j--)
        {
            printf(" ");
        }
        for (int k = 1; k <= 9; k=k+2)
        {
            printf("*");
            printf("\n");
        }
        
    }

    printf("\n");

    //10. Hollow rectangle
    for (int i = 0; i < 7; i++)
    {
        for (int j = 0; j < 6; j++)
        {
            if ( i == 0 || i == 2 || i == 4 || i == 6 || j == 1 || j == 5)
            {
                printf("*");
            }
            else{
                printf(" ");
            }
            printf("\n");
        }
        
    }
    

}