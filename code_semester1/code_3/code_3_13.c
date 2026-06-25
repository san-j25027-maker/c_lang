#include <stdio.h>
#include <stdlib.h>

int main(void)
{
    int r = rand() % 100;           // rand()で乱数を生成し、100で割った余りをとることで0〜99の範囲の整数にする
    printf("あなたはたぶん、%d歳ですね?\n", r); // 生成した乱数を年齢として表示

    return 0;
}