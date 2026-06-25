#include <stdio.h>
#include <stdbool.h>

int main(void)
{
    bool tenki = false;  // 天気の状態を表す変数（true: 晴れ、false: 雨など）

    // 天気が良い（true）の場合
    if (tenki == true) {
        printf("散歩に行きます");  // 散歩に行くと表示
    }
    else {
        // 天気が悪い（false）の場合
        printf("映画を観ます\n");                 // 映画を見る
        printf("映画の感想をブログに書きます\n"); // 感想を書く
    }

    return 0;  // プログラム正常終了
}