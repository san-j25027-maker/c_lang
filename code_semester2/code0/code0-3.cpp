#include <stdio.h>
#include <stdbool.h>

int main(void)
{
	int a = 1;  // 1からスタート

	// aが101になるまで繰り返す（1〜100）
	while (a != 101) {

		// 3と5の両方で割り切れる場合
		if (a % 3 == 0 && a % 5 == 0) {
			printf("%d,FizzBuzz\n", a);  // 数値とFizzBuzzを表示
			a += 1;  // aを1増やす（この条件のときはここでも増える）
		}

		// 3で割り切れる場合
		if (a % 3 == 0) {
			printf("%d,Fizz\n", a);  // 数値とFizzを表示
		} else {
			// 5で割り切れる場合
			if (a % 5 == 0) {
				printf("%d,Buzz\n", a);  // 数値とBuzzを表示
			}
		}

		a += 1;  // ループの最後でもaを増やす（条件によっては2増える）
	}

	return 0;
}