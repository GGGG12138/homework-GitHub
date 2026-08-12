#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
int arr[10];
int sum = 0;
double average;
int main()
{
	int i = 0;
	for (i = 0;i < 10;i++)
	{
		scanf("%d", &arr[i]);
		sum = sum + arr[i];
	}
	average = sum / 10.0;
	printf("%lf", average);


	return 0;
}