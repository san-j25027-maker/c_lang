#include <stdio.h>
#include <stdlib.h>

typedef char String[1024];   // 文字列用のchar配列にStringという別名をつける

int main(void)
{
    printf("カレンダーから縦に並んだ数字を３つ選び、その合計を入寮してください。\n");
    String Sum;                     // 合計を文字列として受け取るための変数
    scanf("%s", Sum);               // 合計を文字列として入力

    int n = atoi(Sum) / 3;          // 入力された合計を整数に変換し、3で割って中央の値を求める

    // 入力された合計を数字に変換して３で割る
    printf("選んだ数字は%dと%dと%dですね？\n", n - 7, n, n + 7);
    // 中央の値nから±7した3つの数字を表示（カレンダーの縦並びの性質）

    return 0;
}