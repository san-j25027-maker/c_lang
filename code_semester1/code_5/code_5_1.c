#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main(void)
{
    printf("あなたの運勢を占います\n");  // メッセージ表示（占い開始）

    srand((unsigned)time(NULL));  // 乱数の種を現在時刻で初期化（毎回結果を変えるため）

    int fortune = rand() % 4 + 1;  // 1〜4のランダムな整数を生成（運勢番号）

    // fortuneの値に応じて運勢を表示
    if (fortune == 1) {
        printf("大吉\n");  // 1の場合
    }
    else if (fortune == 2) {
        printf("中吉\n");  // 2の場合
    }
    else if (fortune == 3) {
        printf("吉\n");    // 3の場合
    }
    else {
        printf("凶\n");    // それ以外（4の場合）
    }

    return 0;  // 正常終了
}