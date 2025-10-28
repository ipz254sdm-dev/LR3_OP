#include <math.h>
#include<Windows.h>
#include<stdio.h>

int main()
{
	SetConsoleCP(1251);
	SetConsoleOutputCP(1251);
	double a = 48.17, y, x;
	y = modf(a, &x);
	y = y * 100;
	printf("%g видів змій живуть у %g тераріумах, %g види з них є дуже ядовитими \n", x, y, y);
	return 0;
}