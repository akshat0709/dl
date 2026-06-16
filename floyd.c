#include<stdio.h>

int main()
{
    int n,i,j,k;
    int a[10][10];

    scanf("%d",&n);

    for(i=0;i<n;i++)
    {
        for(j=0;j<n;j++)
        {
            scanf("%d",&a[i][j]);
        }
    }

    for(k=0;k<n;k++)
    {
        for(i=0;i<n;i++)
        {
            for(j=0;j<n;j++)
            {
                if(a[i][k]+a[k][j] < a[i][j])
                    a[i][j]=a[i][k]+a[k][j];
            }
        }
    }

    for(i=0;i<n;i++)
    {
        for(j=0;j<n;j++)
            printf("%d ",a[i][j]);

        printf("\n");
    }

    return 0;
}