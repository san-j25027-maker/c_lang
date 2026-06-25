#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main(void)
{
	srand((unsigned)time(NULL)); // 乱数初期化

	enum { FIRE, WATER, WIND, EARTH }; // 属性

	int gems[10]; // 宝石配列

	// ランダムに属性を10個生成
	for (int i = 0; i < 10; i++) {
		int gemType = rand() % 4; // 0〜3
		gems[i] = gemType;
	}

	int count = 0; // FIREの個数

	// FIREの数をカウント
	for (int i = 0; i < 10; i++) {
		if (gems[i] == FIRE) {
			count++;
		}
	}

	printf("火の宝石の数は: %d\n", count);

	return 0;
}