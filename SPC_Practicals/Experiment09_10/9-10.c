#include <stdio.h>

#define COLLEGE "Chitkara University"

int main()
{
    // Declaring and assigning values to variables
    int age = 18;
    float marks = 89.5;
    char grade = 'A';

    // Declaring a constant
    const int rollNo = 2610990500;

    // Displaying variable values
    printf("College Name: %s\n", COLLEGE);
    printf("Age: %d\n", age);
    printf("Marks: %.2f\n", marks);
    printf("Grade: %c\n", grade);
    printf("Roll Number: %d\n", rollNo);

    // A variable declared inside this block has local scope
    {
        int number = 50;
        printf("Number inside block: %d\n", number);
    }

    return 0;
}