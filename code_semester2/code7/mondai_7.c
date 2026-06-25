#include <stdio.h>

int main(void)
{
	int i, j, c, sum;
	int d[] = { -5, 8, 2, 5, -3, 7, -1, 9 };

	// 1問目
	sum = 0;

	// d[1]〜d[4]の合計
	for (i = 1; i < 5; i++) {
		sum += d[i];
	}

	printf("一問目正答\n");
	printf("%d\n", sum);
	printf("%d\n", i); // iはループ終了後の値

	// 2問目
	sum = 0;

	// d[7], d[5], d[3], d[1]を加算
	for (i = 7; i >= 1; i -= 2) {
		sum += d[i];
	}

	printf("二問目正答\n");
	printf("%d\n", i);   // ループ終了後（-1）
	printf("%d\n", sum);

	// 3問目
	sum = 0;
	c = 0;

	// i=3〜6, j=i+1〜7 の組み合わせ比較
	for (i = 3; i < 7; i++) {
		for (j = i + 1; j < 8; j++) {
			if (d[i] > d[j]) {
				c++;                 // 条件成立回数
				sum += d[i] - d[j];  // 差分合計
			}
		}
	}

	printf("三問目正答\n");
	printf("%d\n", c);
	printf("%d\n", sum);

	return 0;
}