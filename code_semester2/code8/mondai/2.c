// Q2 次のプログラムを動くようにしなさい
#include <stdio.h>

void hello(void);  // 関数helloのプロトタイプ宣言

int main(void) {
    hello();  // hello関数を呼び出す
    return 0;
}

// hello関数の定義
void hello(void) {
    printf("こんにちは\n");               // 1行目のメッセージ
    printf("今日もいい天気ですね\n");     // 2行目のメッセージ
}