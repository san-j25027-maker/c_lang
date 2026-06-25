#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>

typedef char String[1024];

int main(void)
{
    String a;
    scanf("%s",a);
    int i = 0;
    int n = 0;
    int b = atoi(a); /*Aを数値に変換*/
    while(b - i > 0) { /*一列出力するたびIを一増やしてBになるまで繰り返す*/
        int n = i; /*下のwhileで＊を何個出力するか決める*/
        while(n > 0) {
            printf("*"); /*繰り返している回数から下の一個を引いた数出力*/
            n -= 1;　/*ループ脱出用*/
        }
        printf("*\n"); /*改行用。必ず出力する*/
        i += 1; /*繰り返している回数を記録*/
    }
}