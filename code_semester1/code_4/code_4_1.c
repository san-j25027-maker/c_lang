#include <stdio.h>
#include <stdbool.h>

int main(void)
{
    bool tenki = false;           // 天気の状態を表す真偽値（false＝晴れていない想定）

    if (tenki == true) {           // tenkiがtrue（晴れ）の場合
        printf("洗濯をします\n");   
        printf("散歩に行きます\n");
    }
    else {                     // tenkiがfalse（晴れていない）の場合
        printf("映画を見ます\n"); 
    }

    return 0;
}