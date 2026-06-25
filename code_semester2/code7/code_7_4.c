#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main(void)
{
	srand((unsigned)time(NULL)); // 乱数の初期化

	// 属性の定義（使用はしていない）
	enum { FIRE, WATER, WIND, EARTH };

	int gems[10];

	// 10個の要素にランダム値を代入
	for (int i = 0; i < 10; i++) {
		int gemType = rand() % 4; // 0〜3の乱数
		gems[i] = gemType;         // 配列に格納
	}

	return 0; // 終了
}