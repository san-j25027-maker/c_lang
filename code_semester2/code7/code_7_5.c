#include <stdio.h>

int main(void)
{
	int scores[] = { 75, 57, 90, 46, 82 }; // 点数配列
	int sum = 0; // 合計

	// 合計を計算
	for (int i = 0; i < 5; i++) {
		sum += scores[i];
	}

	int avg = sum / 5; // 平均（整数除算）

	// 出力
	printf("合計点 : %d\n", sum);
	printf("平均点 : %d\n", avg);

	return 0; // 終了
}