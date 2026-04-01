#include <stdio.h>
#include <string.h>

typedef char string[101];

int main()
{
    string user;
    int seen[26] = {0};
    int distinct = 0;

    scanf("%s", user);

    int len = strlen(user);

    for(int i=0; i<len; i++)
    {
        int index = user[i] - 'a';
        
        if(seen[index] == 0)
        {
            distinct++;
            seen[index] = 1;
        }
    }

    if(distinct%2==0)
    {
        printf("CHAT WITH HER!");
    }
    else if(distinct%2!=0)
    {
        printf("IGNORE HIM!");
    }

    return 0;
}