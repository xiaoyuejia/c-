#include <stdio.h>

int main()
{
	//两个变量之间要加逗号
	int hour1, minute1;
	int hour2, minute2;
	
	printf("时间一（时）（分）：\n");
	scanf_s("%d %d", &hour1, &minute1);

	printf("时间二（时）（分）：\n");
	scanf_s("%d %d", &hour2, &minute2);

	int t1 = hour1 * 60 + minute1;
	int t2 = hour2 * 60 + minute2;
	int t = t1 - t2;

	printf("时间差是%d时%d分", t/60,t%60);
	return 0;
}