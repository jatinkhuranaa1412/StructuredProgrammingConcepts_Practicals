#include <stdio.h>
#include <stdlib.h>
int sum(int a,int b){    //Declaration of the function;
    //printf("Sum: %d",a+b);
    return a+b;
}
int diff(int a,int b){
    //printf("Absolute Difference: %d",abs(a-b));
    return abs(a-b);
}
int display(){
    printf("Hello World");
}
int main(){
    int a,b,n;
    display(); //Calling-out the function;
    printf("\n");
    printf("Enter the two numbers: \n");
    scanf("%d %d",&a,&b);
    printf("Enter 1 for the sum or 2 for the difference: \n");
    scanf("%d",&n);
    switch (n)
    {
    case 1:
        //sum(a,b);
        printf("Sum: %d",sum(a,b));
        break;
    
    case 2:
        //diff(a,b);
        printf("Absolute Difference: %d",diff(a,b));
        break;

    default:
        printf("Enter only 1 or 2");
    }
    return 0;
}