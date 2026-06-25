#include <stdio.h>
#include <stdlib.h>

typedef char String[1024];   // 文字列用のchar配列にStringという別名をつける

int main(void)
{
    String name;                                // 名前を格納する文字列
    printf("あなたの名前を入力して下さい。\n");
    scanf("%s", name);                          // 文字列として名前を入力（空白で区切られる）

    String ageStr;                              // 年齢を文字列として受け取るための変数
    printf("あなたの年齢を入力してください。\n");
    scanf("%s", ageStr);                        // 年齢を文字列として入力

    int age = atoi(ageStr);                     // 文字列の年齢を整数に変換
    printf("ようこそ、%d歳の%sさん。\n", age, name); // 年齢と名前を埋め込んで表示

    return 0;
}