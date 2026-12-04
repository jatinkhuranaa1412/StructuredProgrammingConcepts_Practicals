#include <stdio.h>

int main()
{
    int a[8]={2,4,2,5,4,7,2,9};
    int i,j,seen;
    printf("Array: 2 4 2 5 4 7 2 9\nDuplicates: ");
    for(i=0;i<8;i++)
    {
        seen=0;
        for(j=0;j<i;j++)
            if(a[i]==a[j]) seen=1;
        if(seen) continue;
        for(j=i+1;j<8;j++)
            if(a[i]==a[j])
            {
                printf("%d ",a[i]);
                break;
            }
    }
    printf("\n");
    return 0;
}
