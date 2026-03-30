#include <stdio.h>

#define MAX_SIZE 12345

int main()
{
    int n, i, j;
    int x[MAX_SIZE], c[MAX_SIZE];
    int count=0, temp=0, minIdx=-1;
    long long total=1, available=0;

    scanf("%d", &n);
    
    for (i = 0; i < n; i++)
    {
        scanf("%d", &x[i]);
    }

    for (i = 0; i < n; i++)
    {
        scanf("%d", &c[i]);       
    }
    
    for (i = 0; i < n - 1; i++) 
    {
        minIdx = i; 

        for (j = i + 1; j < n; j++) 
        {
            if (x[j] < x[minIdx]) 
            {
                minIdx = j; 
            }
        }
       
        temp = x[minIdx];
        x[minIdx] = x[i];
        x[i] = temp;
    }

    for (i = 0; i < n - 1; i++) 
    {
        minIdx = i; 

        for (j = i + 1; j < n; j++) 
        {
            if (c[j] < c[minIdx]) 
            {
                minIdx = j; 
            }
        }
       
        temp = c[minIdx];
        c[minIdx] = c[i];
        c[i] = temp;
    }

    for (i = 0; i < n; i++)
    {
            while (count < n && x[count] <= c[i]) 
            {
                 count++;
            }

        available=count-i;

        if(available>0)
        {
            total*=available;
        }
        else
        {
            total=0;
        }
    }

    printf("%lld", total);

    return 0;
}