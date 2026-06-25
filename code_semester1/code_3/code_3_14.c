#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main(void)
{
    srand((unsigned)time(NULL)); // 現在時刻をもとに乱数の種（シード）を設定し、毎回異なる乱数列にする
    int r = rand() % 100;       // rand()で乱数を生成し、0〜99の範囲にする
    printf("あなたはたぶん、%d歳ですね?\n", r); // 生成した乱数を表示

    return 0;
}