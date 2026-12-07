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
    student1.marks = 85.5;
    student1.rollNumber = 500;
    strcpy(student1.name, "Jatin");
    printf("Student Name: %s\n", student1.name);
    printf("Roll Number: %d\n", student1.rollNumber);
    printf("Marks: %.2f\n", student1.marks);
    return 0;
}