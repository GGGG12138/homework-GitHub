#define _CRT_SECURE_NO_WARNINGS


#include <stdio.h>

int Digitsum(int n)
{
	if (n < 10)
	{
		return 1;
	}
	return n % 10 + Digitsum(n / 10);
}


int main()
{
	int n;
	printf("ÇëÊäÈë£º");
	scanf("%d", &n);
	printf("%d", Digitsum(n));
	return 0;

}