#include <stdio.h>
#include <string.h>
int threshold,n;
struct address
{
    char city[20];
    char state[20];
    int pincode;
};
struct medicalInfo
{
    char disease[20];
    int fee;
};
struct patientInfo
{
    char name[20];
    int patientID;
    int age;
    struct address a1;
    struct medicalInfo m1;
    int fee;
};
int main(){
    struct patientInfo p[100];
    printf("Enter the number of patients: ");
    scanf("%d",&n);
    printf("Enter threshold fee amount: ");
    scanf("%d",&threshold);
    printf("\n===============\n");
    for (int i = 0; i < n; i++)
    {
    printf("Enter the %dst patient's Name: ", i+1);
    scanf("%s",&p[i].name);
    printf("Enter the %dst patient's ID: ", i+1);
    scanf("%d",&p[i].patientID);
    printf("Enter the %dst patient's Age: ", i+1);
    scanf("%d",&p[i].age);
    printf("Enter the %dst patient's City: ", i+1);
    scanf("%s",&p[i].a1.city);
    printf("Enter the %dst patient's State: ", i+1);
    scanf("%s",&p[i].a1.state);
    printf("Enter the %dst patient's Pincode: ", i+1);
    scanf("%d",&p[i].a1.pincode);
    printf("Enter the %dst patient's Disease: ", i+1);
    scanf("%s",&p[i].m1.disease);
    printf("Enter the %dst patient's Fee: ", i+1);
    scanf("%d",&p[i].m1.fee);
    printf("\n===============\n");
    }
    for (int j = 0; j < n; j++)
    {
        if (p[j].m1.fee > threshold)
        {
            printf("Patient Name: %s\n", p[j].name);
            printf("Patient ID: %d\n", p[j].patientID);
            printf("Patient Age: %d\n", p[j].age);
            printf("Patient City: %s\n", p[j].a1.city);
            printf("Patient State: %s\n", p[j].a1.state);
            printf("Patient Pincode: %d\n", p[j].a1.pincode);
            printf("Patient Disease: %s\n", p[j].m1.disease);
            printf("Patient Fee: %d\n", p[j].m1.fee);
            printf("\n===============\n");
        }
    }
    

}