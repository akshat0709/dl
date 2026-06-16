#include<stdio.h>

int max(int a,int b)
{
    if(a>b)
        return a;
    return b;
}

int main()
{
    int n,w,i,j;
    int wt[20],p[20],k[20][20];

    scanf("%d",&n);

    for(i=1;i<=n;i++)
        scanf("%d",&wt[i]);

    for(i=1;i<=n;i++)
        scanf("%d",&p[i]);

    scanf("%d",&w);

    for(i=0;i<=n;i++)
    {
        for(j=0;j<=w;j++)
        {
            if(i==0 || j==0)
                k[i][j]=0;

            else if(wt[i]<=j)
                k[i][j]=max(p[i]+k[i-1][j-wt[i]],k[i-1][j]);

            else
                k[i][j]=k[i-1][j];
        }
    }

    printf("%d",k[n][w]);

    return 0;
}