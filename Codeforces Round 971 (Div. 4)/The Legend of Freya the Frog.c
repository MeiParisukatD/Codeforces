#include <stdio.h>

int main()
{
	int t=0, x=0, y=0, z=0, i, nx=0, ny=0;
	
	scanf("%d", &t);
	
	for(i=0; i<t; i++)
	{
		scanf("%d %d %d", &x, &y, &z);
		
		nx = (x + z - 1) / z;
        ny = (y + z - 1) / z;
        
        if (nx > ny) 
		{
            printf("%d\n", 2 * nx - 1);
        } 
		else 
		{
            printf("%d\n", 2 * ny);
		}
	}
	
	return 0;
}
