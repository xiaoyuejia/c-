#include <stdio.h>

int main()
{
	int amount = 0;
	int price = 0;

	printf("请输入票面（元）：\n");
	scanf_s("%d", &amount);

	printf("请输入金额（元）：\n");
	scanf_s("%d", &price);

	int change =amount- price;

	printf("找您%d元。\n", change);
	return 0;
}
//找零程序