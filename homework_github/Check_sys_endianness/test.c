#define _CRT_SECURE_NO_WARNINGS


#include <stdio.h>


int check_sys()
{
	int i = 1;
	return (*(char*)&i);
}




int main()
{
	int ret = check_sys();
		if (ret == 1)
		{
			printf("是小端\n");
		}
		else
		{
			printf("是大端\n");
		}

	return 0;
}
