#include <stdio.h>

// 引数を2つ受け取る関数として宣言
void add(int x, int y);

int main(void)
{
	int x = 100;
	int y = 50;

	add(x, y);  // 値を渡して呼び出す

	return 0;
}

// 2つの値を足して表示する関数
void add(int x, int y)
{
	int ans = x + y;
	printf("%d + %d = %d\n", x, y, ans);
}