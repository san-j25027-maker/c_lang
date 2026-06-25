#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>

typedef char String[1024];

int main(void)
{
    int temp = 30;
    String a; /*文字入力の下準備*/
    bool c = true; 
    while(c == true) {
        printf("現在の設定温度:%d\n",temp);
        printf("暑いですか？　Yes＝１　No＝０\n");
        scanf("%s",a);
        int b = atoi(a); /*入力された数値を整数に変換*/
        if(b == 0) {
            printf("設定を終了します\n");
            c = false;　/*ループ終了*/
        } else {
            temp -= 1;　/*温度を下げる*/
        }
    }
}