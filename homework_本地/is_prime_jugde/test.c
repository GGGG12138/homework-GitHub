#define _CRT_SECURE_NO_WARNINGS


#include <stdio.h>

void is_prime(int n)
{
	int i = 0;
	for (i = 2;i * i <= n;i++)
	{
		if (n % i == 0)
		{
			return;
		}
	}
	printf("%d ", n);
}


int main()
{
	int i = 0;
	for (i = 100;i <= 200;i++)
	{
		is_prime(i);
	}
	return 0;
}