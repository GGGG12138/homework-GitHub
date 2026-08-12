#define _CRT_SECURE_NO_WARNINGS


#include <stdio.h>


void init(int arr[])
{
	for (int i = 0;i < 10;i++)
		arr[i] = 0;
}

void print(int arr[])
{
	for (int i = 0;i < 10;i++)
		printf("%d ", arr[i]);
	printf("\n");
}

void reverse(int arr[])
{
	for(int i=0;i<5;i++)
	{
		int temp = arr[i];
		arr[i] = arr[9 - i];
		arr[9 - i] = temp;
	}
}



int main()
{
		int arr[10];
		init(arr);
		printf("初始化后的数组:");
		print(arr);

		printf("请输入10个数字");
		for (int i = 0;i < 10;i++)
		{
			scanf("%d",&arr[i]);
		}

		printf("初始数组");
		print(arr);

		reverse(arr);
		printf("逆序后的数组");
		print(arr);

	return 0;
}