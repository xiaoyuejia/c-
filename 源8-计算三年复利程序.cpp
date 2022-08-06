#include <stdio.h>

int main()
{
	int x;
	scanf_s("%d", &x);

	double amount = x * (1 + 0.033)*(1 + 0.033)*(1 + 0.033);
	printf("%f", amount);

	return 0;
}
/*编程思维1：
1.哪些变量=》定义它们！
2.哪些数据=》输入（注意数据类型）
3.怎么计算=》定义，描述计算流程
4.哪些结果=》输出（注意数据类型）
*/