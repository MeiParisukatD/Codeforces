#include <stdio.h>

int main()
{
	int input=0, a=0, b=0, c=0, i;
	
	scanf("%d", &input);
	
	for(i=0; i<input; i++)
	{
		scanf("%d %d", &a, &b);
		c=a;
		printf("%d\n", (c-a)+(b-c));
	}
	
	return 0;
}
