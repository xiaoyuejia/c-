#include <stdio.h>

int main3()
{
	//用const定义常量，常量名称一般大写
	const int AMOUNT = 100;
	int price = 0;
	//printf是输出函数，f是格式化的意思
	//scanf是输入函数，读取数据，注意&，在该编译器中，使用scanf_s
	printf("请输入金额（元）：");
	scanf_s("%d", &price);

	int change = AMOUNT - price;

	printf("找您%d元。\n", change);
	return 0;
}