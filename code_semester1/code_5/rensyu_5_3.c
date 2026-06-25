#include <stdio.h>
#include <stdlib.h>

typedef char String[1024];  // 最大1024文字の文字列型

int main(void) /*スイッチよりもifの方が短く書けると思ってそちらにしました。*/
{
    printf("１～９の数を入力してください\n");  // 入力案内メッセージ

    String a;            // 入力用文字列
    scanf("%s", a);       // 文字列として入力を受け取る

    int b = atoi(a);     // 入力文字列を整数に変換

    // 入力値に応じて守備位置を分類
    if (b <= 2)
        printf("バッテリー\n");  // 1〜2（投手・捕手）
    else if (b <= 6)
        printf("内野手\n");      // 3〜6（内野）
    else if (b <= 9)
        printf("外野手\n");      // 7〜9（外野）
    else
        printf("入力された守備位置はありません\n");  // それ以外の値
}