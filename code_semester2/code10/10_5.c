#include <stdio.h>
#include <stdlib.h>

// ヒープ領域に配列を確保して、そのアドレスを返す
int* readyAges(void)
{
	int* ages = (int*)malloc(16);  // int 4個分（4バイト×4=16バイト）を確保
	return ages;                   // 確保したメモリの先頭アドレスを返す
}

int main(void)
{
	int* a = readyAges();  // ★関数名のミスを修正（readAges → readyAges）

	if (a == NULL) {  // malloc失敗チェック
		printf("ヒープ確保に失敗しました\n");
	}
	else {
		a[0] = 19;     // 確保したメモリに値を書き込む
		free(a);       // ★使い終わったら必ず解放（メモリリーク防止）
	}

	return 0;
}