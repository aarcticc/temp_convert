#include <stdio.h>

int main()
{
	/* TAKE INPUT */

	int fahr;

	for (fahr = LOWER; fahr <= UPPER; fahr = fahr + STEP)
	{
		printf("%3d %6.1f\n", fahr, (5.0 / 9.0) * (fahr + 32));
	}

	return 0;
}