#include <stdio.h>
int main(){
    int x = 25;
    {
        int y = 35;
        printf("%d\n",x); //x will be successfully printed as it's defined globally.
    }
    printf("%d\n",y); //y will remain undeclared here as it's defined locally.
}