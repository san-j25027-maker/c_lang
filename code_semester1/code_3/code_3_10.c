#include <stdio.h>

int main(void)
{
    int age = 29;                       // int型の変数ageに29を代入（現在の年齢）
    printf("今年%d歳で、", age);        // ageの値を埋め込んで表示（改行なしで続けて出力）

    int newAge = age + 1;               // ageに1を足して来年の年齢を計算
    printf("来年%d歳ですね\n", newAge); // newAgeの値を表示し、最後に改行

    return 0;
}