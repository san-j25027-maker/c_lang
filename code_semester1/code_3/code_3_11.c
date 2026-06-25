#include <stdio.h>

typedef char String[1024];   // char型の配列（文字列）をStringという別名で定義（最大1023文字＋終端文字）

int main(void)
{
    int age = 29;                       // 年齢を格納するint型変数
    String name = "かいとう";           // 文字列リテラルをnameに代入（char配列として保持）

    printf("私は%d歳の%sです。\n", age, name); // %dで整数、%sで文字列を埋め込んで表示

    return 0;
}