#include <stdio.h>

typedef char string[5];

int main()
{
	int input=0, rows=0, i, j, k;

	
	scanf("%d", &input);
	
	for(i=0; i<input; i++)
	{
		scanf("%d", &rows);
		string beatmap[rows];
		
		for(j=0; j<rows; j++)
		{
			scanf("%s", beatmap[j]);
		}
		
		for(j=rows-1; j>=0; j--)
		{
			for(k=0; k<4; k++)
			{
				if(beatmap[j][k]=='#')
				{
					printf("%d ", k+1);
				}
			}
		}
		
		printf("\n");
	}
	
	return 0;
}

