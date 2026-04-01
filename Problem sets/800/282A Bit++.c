#include <stdio.h>
#include <string.h>

typedef char string[4];

int main()
{
    int i, x=0, n=0;
    string bit;

    scanf("%d", &n);

    for (i=0; i<n; i++)
    {
        scanf("%s", bit);

        if((strcmp(bit, "X++")==0)||(strcmp(bit, "++X")==0))
        {
            x++;
        }
        else if((strcmp(bit, "X--")==0)||(strcmp(bit, "--X")==0))
        {
            x--;
        }
    }

    printf("%d", x);
}