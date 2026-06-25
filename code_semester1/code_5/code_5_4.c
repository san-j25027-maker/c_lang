#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main(void)
{
    const int DAIKICHI = 1;  // 大吉を表す定数
    const int CHUKICHI = 2;  // 中吉を表す定数
    const int KICHI = 3;     // 吉を表す定数
    const int KYO = 4;       // 凶を表す定数（※このコードでは直接は使っていない）

    printf("あなたの運勢を占います\n");  // 占い開始メッセージ

    srand((unsigned)time(NULL));  // 現在時刻を使って乱数の種を初期化

    int fortune = rand() % 4 + 1;  // 1〜4の乱数を生成（運勢）

    // fortuneの値に応じて分岐（定数を使って可読性を上げている）
    switch (fortune) {
    case DAIKICHI:
        printf("大吉\n");  // 大吉
        break;
    case CHUKICHI:
        printf("中吉\n");  // 中吉
        break;
    case KICHI:
        printf("吉\n");    // 吉
        break;
    default:
        printf("凶\n");    // それ以外（KYOに相当）
    }

    return 0;  // 正常終了
}