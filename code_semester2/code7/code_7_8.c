#include <stdio.h>

int main(void)
{
	int scores[2][3]; // 2人×3科目の点数配列

	// 1人目
	scores[0][0] = 80;
	scores[0][1] = 77;
	scores[0][2] = 65;

	// 2人目
	scores[1][0] = 51;
	scores[1][1] = 80;
	scores[1][2] = 95;

	// 人ごとに表示
	for (int i = 0; i < 2; i++) {
		printf("%d人目の点数を表示します\n", i + 1);

		// 科目ごとに表示
		for (int j = 0; j < 3; j++) {
			printf("%d科目め : %d\n", j + 1, scores[i][j]);
		}
	}

	return 0; // 終了
}