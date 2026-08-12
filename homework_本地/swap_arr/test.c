#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

void swap_arr(int arr[], int sz)
{
	int temp = 0;
	int left = 0;
	int right = sz - 1;
	while (left < right)
	{
		while (left < right && (arr[left] % 2 == 1))
		{
			left++;
		}
		while (left < right && (arr[right] % 2 == 0))
		{
			right--;
		}
		if (left < right)
		{
			temp = arr[left];
			arr[left] = arr[right];
			arr[right] = temp;
		}
	}
}


void print(int arr[], int sz)
{
	int i = 0;
	for (i = 0;i < sz;i++)
	{
		printf("%d", arr[i]);
	}
	printf("\n");
}




int main()
{
	int arr[] = { 1,2,3,4,5 };
	int sz = sizeof(arr) / sizeof(arr[0]);
	printf("原数组: ");
	print(arr, sz);
	swap_arr(arr, sz);
	printf("交换后数组:");
	print(arr, sz);
	return 0;
}

