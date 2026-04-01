#include <stdio.h>
#include <string.h>

typedef char string[101];

void allCaps(string String)
{
    int i;

    for(i=0; i<strlen(String); i++)
    {
        if((String[i]>='a')&&(String[i]<='z'))
        {
            String[i]=String[i]-('a'-'A');
        }
    }
}

int main()
{
    string a;
    string b;

    scanf("%s", a);
    scanf("%s", b);

    allCaps(a);
    allCaps(b);

    printf("%d", strcmp(a,b));

    return 0;
}