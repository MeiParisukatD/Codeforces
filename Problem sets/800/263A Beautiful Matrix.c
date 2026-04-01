#include <stdio.h>

int main()
{
    int m[5][5];
    int i=0, j=0;
    int r=-1, c=-1, moves=0;

    for(i=0; i<5;i++)
    {
        for(j=0; j<5; j++)
        {
            scanf("%d", &m[i][j]);

            if (m[i][j]==1)
            {
                r=i;
                c=j;
            }
        }
    }

    while(r!=2)
    {
        if(r<2)
        {
            r++;
            moves++;
        }
        else if(r>2)
        {
            r--;
            moves++;
        }

    }

    while(c!=2)
    {
        if(c<2)
        {
            c++;
            moves++;
        }
        else if(c>2)
        {
            c--;
            moves++;
        }

    }

    printf("%d", moves);

    return 0;
}