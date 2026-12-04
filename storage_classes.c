#include <stdio.h>
int total=50;
void show(void)
{
    auto int a=0;
    static int b=0;
    a++; b++;
    printf("auto=%d static=%d\n",a,b);
}

int main()
{
    extern int total;
    register int i;
    for(i=0;i<3;i++) show();
    printf("Extern total = %d\n",total);
    return 0;
}
