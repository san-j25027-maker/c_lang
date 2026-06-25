#include <stdio.h>

int main(void)
{
    const int TAX = 110; // 税率（定数：変更不可）
    int fax = 50000;     // 価格

    printf("50000から40000に値下げします\n");

    // TAX = 40000; ← 定数への代入はコンパイルエラー

    fax = 40000; // 正しくは価格を変更

    // 税込み価格を表示
    printf("FAXの新価格（税込み）: %d円\n", fax * TAX / 100);

    return 0; // 終了
}