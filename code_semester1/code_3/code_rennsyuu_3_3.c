#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main(void)
{
    srand((unsigned)time(NULL));       // 現在時刻をもとに乱数の種を設定（毎回違う値になる）
    printf("４桁の暗証番号を生成します。\n");

    int a = rand() % 10;               // 0〜9の乱数を生成（1桁目）
    int b = rand() % 10;               // 0〜9の乱数を生成（2桁目）
    int c = rand() % 10;               // 0〜9の乱数を生成（3桁目）
    int d = rand() % 10;               // 0〜9の乱数を生成（4桁目）

    printf("暗証番号:%d%d%d%d\n", a, b, c, d); // 4つの数字を連結して表示

    return 0;
}