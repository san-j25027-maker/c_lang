#include <stdio.h>

int main(void)
{
    // iを0から2まで変化させる（合計3回繰り返し）
    for (int i = 0; i < 3; i++) {
        // 現在の週数を表示（iは0から始まるため+1している）
        printf("現在%d週目です", i + 1);
    }

    return 0;  // 正常終了
}