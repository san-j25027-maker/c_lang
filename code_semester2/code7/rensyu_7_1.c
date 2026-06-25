#include <stdio.h>

int main(void)
{
	int scores[5] = { 0 }; // int配列（初期化）

	// 文字列はint配列に入れられないのでエラー
	//int primary[3] = { "R","G","B" };

	char primary[3] = { 'R','G','B' }; // 文字はcharで扱う

	int average[30] = { 0 }; // 平均用配列

	int table[9][9] = { 0 }; // 9x9の2次元配列（初期化）

	return 0; // 終了
}