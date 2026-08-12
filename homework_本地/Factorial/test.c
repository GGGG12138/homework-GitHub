#define _CRT_SECURE_NO_WARNINGS


#include <stdio.h>

//int recursive (int n)
//{
//	if (n == 1||n==0)
//	{
//		return 1;
//	}
//	return n * recursive (n - 1);
//}


int iterative(int n)
{
	int result = 1;
	for (int i = 1;i <= n;i++)
	{
		result *= i;
	}
	return result;
}

int main()
{
	int n;
	printf("ÇëÊäÈë£º");
	scanf("%d", &n);
	printf("%d! = %d", n,iterative (n));
	return 0;
}