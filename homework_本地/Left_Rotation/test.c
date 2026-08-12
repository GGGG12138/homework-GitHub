#define _CRT_SECURE_NO_WARNINGS

#include <stdio.h>
#include <string.h>

void left_Rotation(char str[], int k)
{
	int i = 0;
	int len = strlen(str);
	if (len == 0)  return;
	k = k % len;
	for (i = 0;i < k;i++)
	{
		char temp = str[0];
		for (int j = 0;j < len-1;j++)
		{
			str[j] = str[j + 1];
		}
		str[len - 1] = temp; 
	}
}


int main()
{
	int k;
	char str1[] = "ABCD";
	left_Rotation(str1, 1);
	printf("%s\n", str1);

	char str2[] = "ABCD";
	left_Rotation(str2, 2);
	printf("%s\n", str2);

	return 0;
}