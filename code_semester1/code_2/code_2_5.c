#include <stdio.h>

int main(void)
{
    const int tax = 110; // 税率（110%）※constは変更不可
    int fax = 50000;     // 元の価格

    printf("50000円から40000円に値下げします\n");

    fax = 40000; // 値下げ（taxではなくこちらを変更する）

    // 税込み価格を計算して表示
    printf("FAXの新価格（税込み）：%d円\n", fax * tax / 100);

    return 0; // 終了
}