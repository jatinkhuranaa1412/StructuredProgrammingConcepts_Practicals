#include <stdio.h>
int main(){

    //1. Right-angled triangle
    for (int i = 0; i < 5; i++)
    {
        for (int j = 0; j <= i; j++)
        {
            printf("* ");
        }
        printf("\n");
    }
    
    printf("\n");

    //2. Inverted Right-angled triangle
    for (int i = 0; i < 5; i++)
    {
        for (int j = 5; j > i; j--)
        {
            printf("* ");
        }
        printf("\n");
    }

    //3. Laterally Inverted Right-angled triangle
    for (int i = 1; i <= 5; i++)
    {
        for (int j = 1; j <= 5-i; j++)
        {
            printf(" ");
        }
        for (int k = 0; k < i; k++)
        {
            printf("* ");
        }
        printf("\n");
    }
    printf("\n");
    //3. Self-Practice
    int k = 1;
    for (int i = 1; i <= 3; i++)
    {
        for (int j = 1; j <= i; j++)
        {
            printf("%d ",k);
            k++;
        }
        printf("\n");
    }
    for (int i = 3; i >= 1; i--)
    {   int l = (i*(i-1)/2) + 1;
        for (int j = 1; j <= i; j++)
        {
            printf("%d ",l);
            l++;
        }
        printf("\n");
    }
    
    
}