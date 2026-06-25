#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main(void)
{
    printf("あなたの運勢を占います\n");  // 占い開始メッセージを表示

    srand((unsigned)time(NULL));  // 現在時刻を使って乱数の種を初期化（毎回結果を変えるため）

    int fortune = rand() % 4 + 1;  // 1〜4のランダムな整数を生成（運勢を決定）

    // fortuneの値によって分岐（switch文）
    switch (fortune) {
    case 1:
        printf("大吉\n");  // 1の場合
        break;            // switch文を抜ける
    case 2:
        printf("中吉\n");  // 2の場合
        break;
    case 3:
        printf("吉\n");    // 3の場合
        break;
    default:
        printf("凶\n");    // 上記以外（4の場合）
    }

    return 0;  // 正常終了
}