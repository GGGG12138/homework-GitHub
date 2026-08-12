#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <string.h>

int my_strlen(const char*str)
{
	int count = 0;
	while (* str != '\0')
	{
		count++;
		str++;
	}
	return count;



}


int main()
{
	char str[] = "hello";
	printf("%d\n", my_strlen(str));
	return 0;
}