#include <stdio.h>
#include <Windows.h>
#include <math.h>

int main()
{
	SetConsoleCP(1251);
	SetConsoleOutputCP(1251);

	float a = 100, b = 0.001, s, ss, sss, result;

	s = (a + b) * (a + b) * (a + b) * (a + b);
	ss = (a * a * a * a + 4 * a * a * a * b);
	sss = (6 * a * a * b * b + 4 * a * b * b * b + b * b * b * b);
	result = (s - ss) / sss;
	printf("При використані типу даних float відповідь = %f\n", result);

	double a1 = 100, b1 = 0.001, s1, ss1, sss1, result1;

	s1 = (a1 + b1) * (a1 + b1) * (a1 + b1) * (a1 + b1);
	ss1 = (a1 * a1 * a1 * a1 + 4 * a1 * a1 * a1 * b1);
	sss1 = (6 * a1 * a1 * b1 * b1 + 4 * a1 * b1 * b1 * b1 + b1 * b1 * b1 * b1);
	result1 = (s1 - ss1) / sss1;
	printf("При використані типу даних double відповідь = %lf\n", result1);
	return 0;
}