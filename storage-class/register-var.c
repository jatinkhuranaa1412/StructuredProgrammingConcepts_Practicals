#include <stdio.h>
int main(){
    register int h = 56; //Adds the variable in system register. Speed-up the fetch.
    printf("%d",h);
}