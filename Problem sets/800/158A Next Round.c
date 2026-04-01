#include <stdio.h>

int main()
{
    int n=0, k=0, i=0, passing=0;
    int a[50];
    int willAdvance=0;

    scanf("%d %d", &n, &k);

    for(i=0; i<n; i++)
    {
        scanf("%d", &a[i]);
    }

    passing = a[k-1];

    for(i=0; i<n; i++)
    {
        if(a[i]>=passing && a[i]>0)
        {
            willAdvance++;
        }
    }

    printf("%d", willAdvance);
}