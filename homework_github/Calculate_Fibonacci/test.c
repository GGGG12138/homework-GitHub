#define _CRT_SECURE_NO_WARNINGS

#include <stdio.h>

int fib(int n)
{
	if (n == 0)
	{
		return 0;
	}
	else if (n == 1||n == 2)
	{
		return 1;
	}
	else
	{
		return fib(n - 1) + fib(n - 2);
	}
}

int main()
{
	int n = 0;
	printf("请输入:");
	scanf("%d", &n);
	if (n < 0)
	{
		printf("请输入非负数\n");
	}
	else
	{
		printf("第%d位斐波那契数是%d\n", n, fib(n));
	}
	return 0;

}