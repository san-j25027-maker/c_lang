#include <stdio.h>

int main(void)
{
    int age = (int)3.2;   // 3.2（double型）をint型にキャスト（型変換）して代入 → 小数点以下は切り捨てられ3になる
    printf("%d\n", age);  // 整数ageの値を表示

    return 0;
}