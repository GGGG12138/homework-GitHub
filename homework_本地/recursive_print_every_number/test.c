#define _CRT_SECURE_NO_WARNINGS

#include <stdio.h>


void printDigit(int n)
{
	if (n < 0)
	{
		printf("-");
		n = -n;
	}
	if (n < 10)
	{

		printf("%d ",n);
		return;
	}
	else
	{
		printDigit(n / 10);
		printf("%d ", n % 10);
	}
}


int main()
{
	int n;
	printf("请输入：");
	scanf("%d", &n);
	printf("每一位是：");
	printDigit(n);
	return 0;
}