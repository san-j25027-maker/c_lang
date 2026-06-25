#include <stdio.h>

typedef char String[1024]; // 文字列型

int main(void)
{
    String monsterName = "ドラゴン"; // 変数名を統一

    printf("敵は%s\n", monsterName); // %sで文字列表示

    return 0;
}