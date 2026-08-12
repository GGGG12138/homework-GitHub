#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>


int  Function(int n, int a)
{
	int sum = 0;
	int tmp = 0;
	for (int i = 0;i < n;i++)
	{
		tmp = tmp * 10 + 2;
		sum += tmp;
	}
	return sum;
}

int  main()
{
	printf("%d\n", Function(5, 2));
	return 0;
}