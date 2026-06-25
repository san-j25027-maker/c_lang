#include <stdio.h>

int main(void)
{
    // 外側のループ（1〜9の段）
    for (int i = 1; i < 10; i++) {

        // 内側のループ（1〜9を掛ける）
        for (int j = 1; j < 10; j++) {
            printf("%2d ", i * j);  // i×j の結果を表示（2桁分で右寄せ＋スペース）
        }

        printf("\n");  // 1段ごとに改行（次の段へ）
    }

    return 0;  // 正常終了
}