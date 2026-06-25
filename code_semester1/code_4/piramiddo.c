#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>

typedef char String[1024];  // 最大1024文字の文字列型を定義

int main(void)
{
    String a;               // 入力用文字列
    scanf("%s", a);          // 文字列として入力を受け取る

    int i = 0;              // 行数カウント用（現在の段）
    int y = 0;              // 空白の数を制御する変数
    int b = atoi(a);        // 入力文字列を整数に変換

    // iがb未満の間ループ（行数分繰り返す）
    while (b - i > 0) {
        int x = b - i;      // 空白の基準値（右寄せのため）

        // 空白を出力するループ
        while (x - y > 0) {
            printf(" ");    // 半角スペースを出力
            y += 1;         // 空白カウントを増やす
        }

        int n = i;          // この行に出力する「* の個数（-1）」に相当

        // 「* 」を繰り返し出力するループ
        while (n > 0) {
            printf("*");    // アスタリスクを出力
            printf(" ");    // 半角スペースを出力（間隔用）
            n -= 1;         // カウントを減らす
        }

        printf("*\n");      // 行の最後の「*」と改行

        i += 1;             // 次の行へ（段を1つ上げる）
        y = 0;              // 空白カウントをリセット
    }
}