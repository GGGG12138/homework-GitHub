#define _CRT_SECURE_NO_WARNINGS

#include <stdio.h>
#include <string.h>

void reverse_string(char str[])
{
	int len = strlen(str);
	int left = 0;
	int right = len - 1;
	int temp;
	while (left < right)
	{
		temp = str[left];
		str[left] = str[right];
		str[right] = temp;
		left++;
		right--;
	}
}



int main()
{
	char str[100];
	printf("ÇëÊäÈë");
	scanf("%s", str);
	reverse_string(str);
	printf("%s\n", str);
	return 0;
}