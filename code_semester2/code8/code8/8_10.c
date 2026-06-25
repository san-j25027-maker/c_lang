#include <stdio.h>

// 2つの整数を足して結果を返す関数
int add(int x, int y)
{
	int ans = x + y;
	return ans;
}

int main(void)
{
	int year = 2022;  // 基準となる年

	int ans1;
	ans1 = add(year, 4);  // 2022 + 4 を計算
	printf("%d年の%d年後は%d年です\n", year, 4, ans1);

	int ans2 = add(year, 4);  // ここも同じく 2022 + 4（※本来は50を使う想定）
	printf("%d年は%d年の%d年後です\n", ans2, year, 50);
	// ↑ 引数と表示内容がズレている（表示だけ50年後になっている）

	return 0;
}