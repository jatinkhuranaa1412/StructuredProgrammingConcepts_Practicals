#include <stdio.h>
#include <stdlib.h>
int sum(int c,int d){    //Declaration of the function;
    //printf("Sum: %d",a+b);
    return c+d;
}
int diff(int e,int f){
    //printf("Absolute Difference: %d",abs(a-b));
    return abs(e-f);
}
int display(){
    printf("Hello World");
}
int printmyname(char str[]){
    printf("%s",str);
}
int main(){
    int a,b,n;
    display(); //Calling-out the function;
    printf("\n");
    printf("Enter 1 for the sum or 2 for the difference or 3 for the name: \n");
    scanf("%d",&n);
    switch (n)
    {
    case 1:
        printf("Enter the two numbers: \n");
        scanf("%d %d",&a,&b);
        //sum(a,b);
        printf("Sum: %d",sum(a,b));
        break;
    
    case 2:
        printf("Enter the two numbers: \n");
        scanf("%d %d",&a,&b);
        //diff(a,b);
        printf("Absolute Difference: %d",diff(a,b));
        break;

    case 3:
        printf("Rahul");
        break;

    default:
        printf("Enter only 1, 2 or 3");
    }
    return 0;
}