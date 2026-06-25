#include <stdio.h>

typedef char String[1024];

int main(void)
{
	char ages[1024] = { 19, 21, 29, 29 };  // 数値用配列（今回は未使用）

	String str = "hello";  // "hello\0" が配列に格納される

	printf("%s\n", str);   // 文字列として表示 → hello

	// 配列の中身を数値（ASCIIコード）として表示
	for (int i = 0; i < 10; i++) {
		printf("%d ", str[i]);  // 各文字の内部値を出力
	}

	return 0;
}