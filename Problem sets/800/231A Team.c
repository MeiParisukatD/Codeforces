#include <stdio.h>

int main()
{
    int i, j, n=0;
    int sure=0, isSure, willSolve=0;

    scanf("%d", &n);

    for(i=0; i<n; i++)
    {
        isSure=0;

        for(j=0; j<3; j++)
        {
            scanf("%d", &sure);

            isSure+=sure;
        }

        if(isSure>1)
        {
            willSolve++;
        }
    }

    printf("%d", willSolve);

    return 0;
}