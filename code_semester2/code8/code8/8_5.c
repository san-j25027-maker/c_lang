#include <stdio.h>

typedef char String[1024];  // 文字列用の型（最大1024文字）

// 名前を受け取って挨拶する関数
void hello(String name)
{
	printf("%sさん、こんにちは\n", name);  // 名前付きで表示
}

int main(void)
{
	printf("関数を呼び出します\n");

	hello("岬");   // 1人目
	hello("赤城"); // 2人目
	hello("海藤"); // 3人目

	printf("関数の呼び出しが終わりました\n");

	return 0;
}