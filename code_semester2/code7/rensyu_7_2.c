#include <stdio.h>

int main(void)
{
	int scores[5] = { 0 };

	// 点数入力（代入）
	scores[0] = 88;
	scores[1] = 61;
	scores[2] = 90;
	scores[3] = 75;
	scores[4] = 93;

	int max = 0;    // 最高点
	int min = 999;  // 最低点
	int sum = 0;    // 合計

	// 最大・最小・合計を計算
	for (int i = 0; i < 5; i++) {
		sum += scores[i];

		if (scores[i] < min) {
			min = scores[i];
		}

		if (scores[i] > max) {
			max = scores[i];
		}
	}

	// 平均
	float avg = sum / 5;

	// 結果表示
	printf("最高点:%d\n最低点:%d\n平均点%.2f\n", max, min, avg);

	return 0;
}