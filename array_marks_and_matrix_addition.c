#include <stdio.h>

int main()
{
    int a[5],i,j,sum=0,max,min;
    int x[2][2]={{1,2},{3,4}};
    int y[2][2]={{5,6},{7,8}},z[2][2];
    printf("Enter five marks: ");
    for(i=0;i<5;i++) scanf("%d",&a[i]);
    max=min=a[0];
    for(i=0;i<5;i++)
    {
        sum+=a[i];
        if(a[i]>max) max=a[i];
        if(a[i]<min) min=a[i];
    }
    printf("Total=%d Average=%.2f\n",sum,sum/5.0);
    printf("Highest=%d Lowest=%d\n",max,min);
    printf("Matrix A: 1 2 / 3 4\nMatrix B: 5 6 / 7 8\n");
    printf("Matrix sum:\n");
    for(i=0;i<2;i++)
    {
        for(j=0;j<2;j++)
        {
            z[i][j]=x[i][j]+y[i][j];
            printf("%d ",z[i][j]);
        }
        printf("\n");
    }
    return 0;
}
