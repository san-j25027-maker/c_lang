#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main(void)
{
	srand((unsigned)time(NULL)); // 乱数初期化

	enum { FIRE, WATER, WIND, EARTH }; // 属性定義

	int gems[10]; // 宝石配列

	// 10個の属性をランダム生成
	for (int i = 0; i < 10; i++) {
		int gemType = rand() % 4; // 0〜3の乱数
		gems[i] = gemType;
	}

	// 記号に変換して表示
	for (int i = 0; i < 10; i++) {
		switch (gems[i]) {
		case FIRE:
			printf("＄"); // 火
			break;
		case WATER:
			printf("*"); // 水
			break;
		case WIND:
			printf("@"); // 風
			break;
		case EARTH:
			printf("#"); // 土
			break;
		}
		printf(" "); // 区切り
	}

	return 0; // 終了
}