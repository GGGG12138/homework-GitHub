#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>


void function(int line)
{
	for (int i = 0;i < line;i++)
	{
		for (int j = 0;j < line - 1 - i;j++)
		{
			printf(" ");
		}
		for (int k = 0;k < 2 * i + 1;k++)
		{
			printf("*");
		}
		printf("\n");
	}
	for (int i = 0;i < line - 1;i++)
	{
		for (int j = 0;j < i + 1;j++)
		{
			printf(" ");
		}
		for (int k = 0;k < (line - 1 - i) * 2 - 1;k++)
		{
			printf("*");
		}
		printf("\n");
	}

}


int main()
{
	function(7);
	return 0;
}