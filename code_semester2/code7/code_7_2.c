#include <stdio.h>

int main(void)
{
	int gems[10]; // 要素10個の配列

	gems[1] = 3;  // 2番目の要素に代入（0始まりなので注意）

	printf("%d\n", gems[1]); // 値を出力

	return 0; // 終了
}