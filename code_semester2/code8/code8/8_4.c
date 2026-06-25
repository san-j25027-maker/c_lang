#include <stdio.h>

// 関数のプロトタイプ宣言（先に存在を知らせる）
// これがないと、後ろに定義されている関数をmainから呼べずエラーになる
// C言語の基本問題でよく問われるポイント
void funcA(void);
void funcB(void);

int main(void)
{
	funcA();  // funcAを呼び出す
	return 0;
}

// 関数A：表示後に関数Bを呼び出す
void funcA(void)
{
	printf("関数Aです\n");
	funcB();  // funcBを呼び出す
}

// 関数B：表示するだけの関数
void funcB(void)
{
	printf("関数Bです\n");
}