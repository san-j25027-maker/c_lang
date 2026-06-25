// Q4 次のプログラムを実行したときに「10」と表示させたい。必要な修正を加えなさい。
#include <stdio.h>

void funcA(int x);  
void funcB(int y);  

int main(void) {
    funcA(5);  // 5を渡す
    return 0;
}

void funcA(int x) {
    funcB(x * 2);  // 5×2 = 10 をfuncBへ渡す
}

void funcB(int y) {
    printf("%d", y);  // 10を表示
}