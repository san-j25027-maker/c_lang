#include <stdio.h>

int main(void)
{
    printf("29 + 29の計算をします\n");  // 計算内容の説明

    printf("%d\n", 29 + 29);  // 29 + 29 の結果を表示

    int x;      // 整数変数xを宣言
    x = 6;      // xに6を代入
    printf("%d\n", x * x * 3);  // x×x×3（6×6×3）の結果を表示

    int a;      // 整数変数aを宣言
    int b;      // 整数変数bを宣言
    a = 457;    // aに457を代入
    b = 35;     // bに35を代入

    printf("%d\n", a % b);  // aをbで割った余りを表示（剰余演算）

    return 0;
}