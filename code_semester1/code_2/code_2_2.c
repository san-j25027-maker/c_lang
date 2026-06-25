#include <stdio.h>

int main(void)
{
    char c = 100;        // 100を代入
    char d = c + 100;    // 100 + 100 → 範囲外（オーバーフロー）

    printf("%d\n", d);   // 整数として表示

    return 0; // 終了
}