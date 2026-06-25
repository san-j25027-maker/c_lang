#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main(void)
{
    printf("あなたの運勢を占います\n");  // 占い開始メッセージ

    srand((unsigned)time(NULL));  // 現在時刻で乱数の種を初期化

    int fortune = rand() % 5 + 1;  // 1〜5の乱数を生成（運勢）

    // fortuneの値によって分岐
    switch (fortune) {
    case 1:
    case 2:
        printf("いいね\n");  // 1または2のとき同じ処理（caseのまとめ書き）
        break;

    case 3:
        printf("普通です\n");  // 3のとき
        break;

    case 4:
    case 5:
        printf("凶\n");  // 4または5のとき
        // breakは省略されているが、最後のcaseなのでそのまま終了
    }

    return 0;  // 正常終了
}