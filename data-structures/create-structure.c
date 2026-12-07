#include <stdio.h>
#include <string.h>
struct studentInfo
{
    char name[50];
    int rollNumber;
    float marks;
};
int main() {
    struct studentInfo student1;
    scanf("%f", &student1.marks);
    scanf("%d", &student1.rollNumber);
    scanf("%s", student1.name);
    printf("Student Name: %s\n", student1.name);
    printf("Roll Number: %d\n", student1.rollNumber);
    printf("Marks: %.2f\n", student1.marks);
    return 0;
}