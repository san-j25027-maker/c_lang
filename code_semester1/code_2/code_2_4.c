#include <stdio.h>

int main(void)
{
    int age = 20; // 年齢を初期化

    printf("私の年齢は%d\n", age); // 現在の値を表示

    age = 31; // 値を上書き（再代入）

    printf("... いや、本当の年齢は%d\n", age); // 更新後の値を表示

    return 0; // 終了
}