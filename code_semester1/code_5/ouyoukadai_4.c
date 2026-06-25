#include <stdio.h>
#include <stdlib.h>

typedef char Strings[1024];  // 最大1024文字の文字列型

int main(void)
{
    Strings s;      // 入力用文字列

    scanf("%s", s);  // 文字列として入力を受け取る

    int n = atoi(s);   // 入力文字列を整数に変換

    // iを1からnまで変化させる
    for (int i = 1; i <= n; i++) {

        // jをiからnまで変化させる（重複を防ぐためi以上）
        for (int j = i; j <= n; j++) {

            // kをjからnまで変化させる（j以上にして順序を固定）
            for (int k = j; k <= n; k++) {

                // 三平方の定理を満たすか判定
                // i^2 + j^2 = k^2 のとき
                if ((i * i + j * j) == k * k)
                    printf("%d %d %d\n", i, j, k);  // 条件を満たす組を表示
            }
        }
    }
}