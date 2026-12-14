#include <stdio.h>
void print(){
    static int n = 1; //Static remembers the last value of the variable; doesn't re-initialise it.
    printf("%d\n",n);
    n++;
}
int main(){
    print();
    print();
    print();
}