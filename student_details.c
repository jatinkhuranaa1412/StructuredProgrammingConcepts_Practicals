#include <stdio.h>

int main()
{
    char name[50];
    int age;
    float a, b, c;
    printf("Enter name: ");
    scanf("%49s", name);
    printf("Enter age: ");
    scanf("%d", &age);
    printf("Enter three marks: ");
    scanf("%f%f%f", &a, &b, &c);
    printf("Name: %s\nAge: %d\n", name, age);
    printf("Marks: %.2f %.2f %.2f\n", a, b, c);
    return 0;
}
