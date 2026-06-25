#include <stdio.h>
#include <stdbool.h>

int main(void)
{
    int a = 1;  // 1からスタート
    while (a != 101) {  // aが101になるまでループ（1〜100）

        // 3と5の両方で割り切れる場合（FizzBuzz）
        if (a % 3 == 0 && a % 5 == 0) {
            printf("%d", a);              // 数値を表示
            printf(",FizzBuzz\n");       // FizzBuzzを表示
            a += 1;                     // aをインクリメント（ここで1回増える）
        }

        // 3で割り切れる場合（Fizz）
        if (a % 3 == 0) {
            printf("%d", a);              // 数値を表示
            printf(",Fizz\n");           // Fizzを表示
        }
        else {
            // 5で割り切れる場合（Buzz）
            if (a % 5 == 0) {
                printf("%d", a);          // 数値を表示
                printf(",Buzz\n");       // Buzzを表示
            }
        }

        a += 1;  // ループの最後でもaをインクリメント（条件によっては1回のループで2増える）
    }

    return 0;
}