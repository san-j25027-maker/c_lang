#include <stdio.h>

int main(void)
{
    char x = 'a', y = 'b', z; // 文字変数
    int a = 3, b = 1, c;      // 整数変数

    a %= 2;           // a = 3 % 2 → 1
    c = b++ + a;      // c = 1 + 1 → 2, その後 b = 2（後置インクリメント）
    x += 2;           // 'a' + 2 → 'c'
    a = x - y;        // 'c' - 'b' → 1（ASCII差）
    y += --b;         // b = 1に減少後、'b' + 1 → 'c'
    z = x + c;        // 'c' + 2 → 'e'

    printf("a = %d", a);   // aの出力
    printf("\nb = %d", b); // bの出力
    printf("\nc = %d", c); // cの出力
    printf("\nx = %c", x); // xの出力
    printf("\ny = %c", y); // yの出力
    printf("\nz = %c", z); // zの出力
}