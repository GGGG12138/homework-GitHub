#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

int main()
{
	int A[5] = { 1,2,3,4,5 };
	int B[5] = { 6,7,8,9,10 };
	printf("  交换前\n");
	printf("%d %d %d %d %d\n",A[0], A[1], A[2], A[3], A[4]);
	printf("%d %d %d %d %d\n",B[0], B[1], B[2], B[3], B[4]);
	int i = 0;
	int temp = 0;
	for (i = 0;i < 5;i++)
	{
		temp = A[i];
		A[i] = B[i];
		B[i] = temp;
	}
	printf("  交换后\n");
	printf("%d %d %d %d %d\n", A[0], A[1], A[2], A[3], A[4]);
	printf("%d %d %d %d %d\n", B[0], B[1], B[2], B[3], B[4]);
	return 0;
}