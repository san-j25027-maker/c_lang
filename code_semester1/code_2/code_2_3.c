#include <stdio.h>

int main(void)
{
    int age = 22;   // 年齢
    int year = 1999; // 生年

    // 書式付きで表示（%d は整数）
    printf("%d年生まれの三崎君は今年で%d歳です\n", year, age);

    return 0; // 終了
}