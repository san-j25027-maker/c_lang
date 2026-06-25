#include <stdio.h>

// 関数B：単純にメッセージを表示する
void funcB(void)
{
    printf("関数Bです\n");
}

// 関数A：メッセージ表示後にfuncBを呼び出す
void funcA(void)
{
    printf("関数Aです\n");
    funcB();  // 関数Bを呼び出す
}

int main(void)
{
    funcA();  // まず関数Aを呼び出す
    return 0;
}