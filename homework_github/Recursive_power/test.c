#define _CRT_SECURE_NO_WARNINGS


#include <stdio.h>

double power(int n, int k)
{
	if (k == 0)
	
		return 1;
	
	if (k < 0)
	
		return 1.0 / power(n, -k);
	
	else

		return n * power(n, k - 1);	
}
 

int main()
{
	int n, k;
	printf("请输入底数n:");
	scanf("%d", &n);
	printf("请输入指数k：");
	scanf("%d", &k);
	printf("%d的%d次方=%.2f\n", n, k, power(n, k));
}