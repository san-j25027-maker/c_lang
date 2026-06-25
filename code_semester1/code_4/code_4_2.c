#include <stdio.h>
#include <stdbool.h>

int main(void)
{
    bool doorClosed = false;        // ドアが閉まっているかどうか（false＝閉まっていない）

    while (doorClosed == true) {     // ドアが閉まっている間は繰り返す
        printf("ノックする\n");       // ノックする
        printf("1分待つ\n");         // 1分待つ
    }

    return 0;
}