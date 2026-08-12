#define _CRT_SECURE_NO_WARNINGS

#include <stdio.h> 
#include <stdlib.h> 
#include <time.h> 

void menu()
{
	printf("*********************\n");
	printf("********1play********\n");
	printf("********0exit********\n");
}

void game()
{
	int r = rand() % 100 + 1;
	int guess = 0;
	while (1)
	{
		printf("请输入");
		scanf("%d",&guess);
		if (r > guess)
		{
			printf("猜小了");
		}
		else if (r < guess)
		{
			printf("猜大了");
		}
		else
		{
			printf("猜对了");
			break;
		}
		
	}
}


int main()
{
	int input = 0;
	srand((unsigned int)time(NULL));
	do
	{
		menu(); 
		printf("请选择:");
	    scanf("%d",&input);
		switch (input)
		{
		case 1:
			game();
			break;
		case 0:
			printf("游戏结束\n");
			break;
		default:
			printf("输入错误，请重新输入\n");
			break;
		 }
	 } while (input);
	return 0;
}