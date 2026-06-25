#include <stdio.h>
#include <stdlib.h>

typedef char String[1024];   // 文字列用のchar配列にStringという別名をつける

int main(void)
{
    String age = "29";          // 数値を文字列として格納（"29"はchar配列）
    int n = atoi(age);          // 文字列ageを整数に変換（"29" → 29）

    printf("あなたは来年%d歳になります。\n", n + 1); // 変換した整数に1を足して表示

    return 0;
}