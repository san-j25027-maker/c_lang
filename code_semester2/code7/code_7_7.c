#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main(void)
{
	srand((unsigned)time(NULL)); // 乱数初期化

	enum { FIRE, WATER, WIND, EARTH }; // 属性定義

	const char GEM_CHARS[] = { '$','*','@','#' }; // 表示用記号

	int gems[10]; // 属性配列

	// 10個のランダム属性生成
	for (int i = 0; i < 10; i++) {
		int gemType = rand() % 4;
		gems[i] = gemType;
	}

	// 記号に変換して表示
	for (int i = 0; i < 10; i++) {
		printf("%c ", GEM_CHARS[gems[i]]);
	}

	return 0; // 終了
}