#include <stdio.h>
#include <string.h>
struct studentInfo {
    char name[50];
    int rollNumber;
    float marks;
};
int main() {
    int n;
    scanf("%d", &n);

    struct studentInfo student1[n];
    for (int i = 0; i < n; i++) {
        printf("Enter details for student %d:\n", i + 1);
        scanf("%s", student1[i].name);
        scanf("%d", &student1[i].rollNumber);
        scanf("%f", &student1[i].marks);
    }
    for (int i = 0; i < n; i++) {
        printf("Student %d:\n", i + 1);
        printf("Name: %s\n", student1[i].name);
        printf("Roll Number: %d\n", student1[i].rollNumber);
        printf("Marks: %.2f\n", student1[i].marks);
    }
    return 0;
}