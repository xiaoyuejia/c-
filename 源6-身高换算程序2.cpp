#include <stdio.h>

int main()
{
	printf("请分别输入身高的英尺和英寸，" "如输入\"5 7\"表示5英尺7英寸:");

	int foot;
	int inch;

	scanf_s("%d %d", &foot, &inch);
	printf("身高是%f米。\n", ((foot+ inch /12.0)*0.3048));


	return 0;
}
/*另一种改法，保持int不变，后面%d也不要变，将12改为12.0(必须改，否则inch部分会自动省略小数），
前面使用%f，这样输出即浮点数*/