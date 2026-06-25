#include <stdio.h>
#include <stdlib.h>

typedef char String[1024];  // 最大1024文字の文字列型

int main(void)
{
    String str;  // 入力用の文字列配列

    // 文字列を入力（最大1024文字まで）
    // scanf_sは安全な入力関数（バッファサイズを指定する必要がある）
    scanf_s("%s",str,1024);

    printf("%s", str);  // 入力された文字列をそのまま出力

    return 0;
}