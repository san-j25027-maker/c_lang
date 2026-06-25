#include <stdio.h>

int main(void)
{
    float f = 3;      // float型の変数fに3を代入
    double d = f;     // float型fの値をdouble型dに代入

    printf("%f\n", f); // floatの値を表示（%fで実数表示）
    printf("%f\n", d); // doubleも%f

    return 0;
}