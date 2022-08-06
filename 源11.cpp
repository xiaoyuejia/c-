#include <stdio.h>
#include <stdlib.h>
int main()
{
	int a, t;
	a = 0;
	t = 1;
	while ( t <= 100)
	{
		if (t % 2 == 0)
		{
			a = a + t;
		}
		t = t + 1;
	}
	printf("a=%d", a);
	

	return 0;
}
