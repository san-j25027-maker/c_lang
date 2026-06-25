#include <stdio.h>
#include <stdbool.h>
#include <string.h>

typedef char String[1024];

int main(void)
{
    String answer;
    printf("かっこよくて最高な、C言語男子の名前は？\n");
    scanf("%s", answer);  // 入力をanswerに格納

    // 注意：ここは文字列比較としては正しくない（==はアドレス比較）
    if (answer == "ミサキ") {
        printf("大正解！　見る目あるね！\n");
    }
    else {
        printf("残念。\n");
    }

    return 0;
}