#include <stdio.h>

// あいさつを表示する関数
void hello(void)
{
    printf("こんにちは\n");
}

int main(void)
{
    // 関数を呼び出す前のメッセージ
    printf("関数を呼び出します\n");

    // hello関数の呼び出し
    hello();

    // 関数呼び出し後のメッセージ
    printf("関数の呼び出しが終わりました\n");

    return 0;
}