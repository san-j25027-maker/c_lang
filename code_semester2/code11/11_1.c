#include <stdio.h>

typedef char String[1024];

int main(void)
{
	char ages[1024] = { 19, 21, 29, 29 };  // 数値データ用の配列（文字列ではない）

	String str = "hello";  // Stringはchar配列なので文字列をそのまま代入できる

	printf("%s\n", str);   // %sは文字列として出力

	return 0;
}