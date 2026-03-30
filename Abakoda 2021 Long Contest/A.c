#include <stdio.h>
#include <string.h>

int main()
{
	typedef char string[6];
	string names[4]={"Alice", "Bob", "Cindy", "Dani"};
	string input[3];
	int check[4]={0,0,0,0};
	int i, j;
	
	for(i=0; i<3; i++)
	{
		scanf("%s", input[i]);
	}
	
	for(i=0; i<3; i++)
	{
		for(j=0;j<4;j++)
		{
			if(strcmp(input[i],names[j])==0)
			{
				check[j]=1;
			}
		}
	}
	
	for(j=0;j<4;j++)
	{
		if(check[j]==0)
		{
			printf("%s", names[j]);
		}
	}
	
	return 0;
}