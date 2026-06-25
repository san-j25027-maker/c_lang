#include <stdio.h>

// 2つの整数を足して結果を表示する関数
void add(int x, int y)
{
	int ans = x + y;  // 加算結果を計算
	printf("%d + %d = %d\n", x, y, ans);  // 結果を表示
}

int main(void)
{
	int year = 2022;  // 基準となる数値

	add(year, 4);   // 2022 + 4 を計算して表示
	add(year, 50);  // 2022 + 50 を計算して表示

	return 0;
}