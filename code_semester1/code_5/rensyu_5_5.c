#include <stdio.h>
#include <stdlib.h>
#include <time.h>

typedef char Strings[1024];

int main(void)
{
    printf("***数当てゲーム（レベル1）***\n回答のチャンスは4回までです\n1桁の数字を入力してください:\n");
    srand((unsigned)time(NULL));
    int answer = rand() % 10; 
    int count = 0;
    Strings a;
    for (int i = 0; i < 4; i++) { /*4回までゲームを続ける*/
        count += 1;
        scanf("%s",a);
        int b = atoi(a);
        int c = answer - b; /*入力された値と答えの差を計算*/
        if (c == 0) 
            printf("正解!%d回目の入力です\n",count);
        else if (c < 0) /*差から大小比較*/
            printf("ヒント:%dよりも小さいです\n",b);
        else 
            printf("ヒント:%dよりも大きいです\n",b);
    }
    printf("正解は%dでした。\nゲームを終了します。",answer);
}