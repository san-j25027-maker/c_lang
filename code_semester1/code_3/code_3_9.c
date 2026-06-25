#include <stdio.h>

int main(void)
{
    double d = 8.5 / 2;   // 8.5（double）と2（int）の演算 → intがdoubleに変換され、結果は4.25（double）になる
    long l = 5 + 2L;      // 5（int）と2L（long）の演算 → intがlongに変換され、結果は7（long）になる

    printf("%f\n", d);    // double型の値を表示（%fで実数表示）
    printf("%ld\n", l);   // long型の値を表示（%ldで表示）

    return 0;
}