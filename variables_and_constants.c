#include <stdio.h>

int main()
{
    int age = 18;
    float marks = 85.5;
    char grade = 'A';
    const int MAX_MARKS = 100;
    printf("Age = %d\nMarks = %.1f\n", age, marks);
    printf("Grade = %c\nMaximum = %d\n", grade, MAX_MARKS);
    {
        int local_value = 10;
        printf("Local value = %d\n", local_value);
    }
    return 0;
}
