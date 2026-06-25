// Q3 次のプログラムを動くようにしなさい
#include <stdio.h>

// 年齢を表示する関数
void age(int age1) {
    printf("貴方の年齢は%d歳です\n", age1);  // 渡された年齢を表示
}

int main(void) {
    age(18);  // age関数に18を渡して呼び出す
    return 0;
}