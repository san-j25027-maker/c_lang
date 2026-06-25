//Q5 四角形の面積を出力する関数を作成しなさい
#include <stdio.h>
#include <stdio.h>

int squareArea(int x, int y);  // ← 追加（関数宣言）


int main(void) {
    int area = squareArea(5, 8);
    printf("四角形の面積は%dです", area);
    return 0;
}

int squareArea(int x, int y) {
    //ここに四角形の面積を求めるプログラムを記述
    return x * y;  // 面積を返す
}
