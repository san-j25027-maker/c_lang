#include <stdio.h>
#include <stdlib.h>   // atoi を使うために必要
#include <stdbool.h>

typedef char String[1024];

int main(void)
{
    String answerNo;
    printf("かっこよくて最高な、C言語男子の名前は？\n");
    printf("1:ミナト    2:ミサキ    3:ツバサ    4:ミサエ\n");

    scanf("%s", answerNo);  // 文字列として入力

    int n = atoi(answerNo); // 文字列→整数に変換

    if (n == 2) {
        printf("大正解！　見る目あるね！\n");
    }
    else {
        printf("残念。\n");
    }

    return 0;
}