#include <stdio.h> 
#include <stdbool.h>

int main(void)
{
    printf("いただきます\nバナナを食べます\n");  // 食事開始のメッセージ

    int count = 0;     // おかわり回数をカウント
    bool more = true;  // おかわりするかどうかのフラグ

    // moreがtrueの間ループ
    while (more == true) {

        // （常にtrueだが）条件分岐の練習用if文
        if (more == true) {
            printf("おかわりをください\n");  // おかわり要求
            count += 1;                     // 回数を1増やす

            // 3回おかわりしたら終了
            if (count == 3)
                more = false;              // ループを抜ける条件にする
        }
    }

    printf("お腹がいっぱいです\nごちそうさまでした\n");  // 食事終了

    return 0;
}