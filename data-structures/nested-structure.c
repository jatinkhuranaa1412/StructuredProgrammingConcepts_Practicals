#include <stdio.h>
#include <string.h>
struct address
{
    char city[10];
    char state[10];
    int pincode;
};
struct studentinfo
{
    int age;
    char name[20];
    struct address a1;
    char DOB[15];
};
int main(){
    struct studentinfo s1;
    s1.age = 21;
    strcpy(s1.name,"Amit");
    strcpy(s1.a1.city,"Rajpura");
    strcpy(s1.a1.state,"Punjab");
    s1.a1.pincode = 140417;
    strcpy(s1.DOB,"01-04-2014");
    printf("%d %s %s %s %d %s",s1.age,s1.name,s1.a1.city,s1.a1.state,s1.a1.pincode,s1.DOB);
}