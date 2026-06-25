#include <stdio.h>

int main(void)
{
	int a; // 比較結果（同じなら0、違うなら1）

	int bin[8] = { 0,0,1,1,1,0,1,0 }; // 1つ目の2進数
	int bin2[8] = { 0,1,0,1,1,1,1,0 }; // 2つ目の2進数

	// 各ビットを比較
	for (int i = 0; i < 8; i++) {
		if (bin[i] == bin2[i]) {
			a = 0; // 同じ
		}
		else {
			a = 1; // 違う
		}
		printf("%d", a); // 結果を出力
	}

	return 0; // 終了
}