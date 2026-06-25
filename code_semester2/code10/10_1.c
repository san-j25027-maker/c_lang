#include <stdio.h>

// 値渡しの例：xはaのコピーなので、変更してもaには影響しない
void funcA(int x)
{
	x = 100;  // この変更は関数内だけで有効
}

// 配列渡しの例：実質ポインタ渡しなので、元の配列に影響する
void funcB(int x[3])
{
	x[0] = 100;  // 呼び出し元のb[0]が書き換わる
}

int main(void)
{
	int a = 5;      // 変数aを初期化
	int b[3];       // 配列bを宣言
	b[0] = 5;       // 配列の先頭要素を初期化

	funcA(a);       // 値渡し → aは変わらない
	funcB(b);       // 配列（ポインタ）渡し → b[0]は変わる

	printf("a=%d, b[0]=%d\n", a, b[0]);  // 結果を表示
	return 0;
}