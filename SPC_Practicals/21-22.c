#include <stdio.h>

int main()
{
    int n, i = 1, sum = 0;

    // Taking input from the user
    printf("Enter a number: ");
    scanf("%d", &n);

    // Calculating the sum using while loop
    while (i <= n)
    {
        sum = sum + i;
        i++;
    }

    // Displaying the final sum
    printf("Sum of first %d natural numbers = %d", n, sum);

    return 0;
}