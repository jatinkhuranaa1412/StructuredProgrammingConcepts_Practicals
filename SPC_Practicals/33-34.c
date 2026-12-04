#include <stdio.h>

int main()
{
    // Outer loop controls the rows
    for(int i = 1; i <= 6; i++)
    {
        // Inner loop prints the multiplication values
        for(int j = 1; j <= 6; j++)
        {
            printf("%4d", i * j);
        }

        printf("\n");
    }

    return 0;
}