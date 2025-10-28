#include <stdio.h>

int main()
{
	int a = 555, b = 666;
	printf("|%7d%-7d|\n", a, b);
	printf("|%7d%-7d|\n", a, b);
	printf("|%7d%7d|\n", a, b);
	printf("|%-7d%-7d|\n", a, b);
	return 0;
}