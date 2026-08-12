#define _CRT_SECURE_NO_WARNINGS

#include <stdio.h>

int main()
{
	int money = 20;
	int price = 1;
	int emptytofull = 2;

	int total = 0;//总共喝到的饮料数
	int bottle = 0;//空瓶子
	int current = 0;//买来的饮料数

    current = money / price;
	total += current;
	bottle += current;


	while (bottle >= emptytofull)
	{
		int exchange = bottle / emptytofull;//能兑换的饮料的数
		int remain = bottle % emptytofull;//兑换后剩余的空瓶数
		total += exchange;
		bottle = remain + exchange;
	}
	printf("%d", total);
		return 0;
}