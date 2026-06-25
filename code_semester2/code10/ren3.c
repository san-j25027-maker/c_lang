#include <stdio.h>
#include <string.h>
#include <stdlib.h>

// 先頭アドレスから3要素分を順に表示する関数
void sub(char* addr)
{
	for (int i = 0; i < 3; i++) {
		// addr+i は i 個先のアドレス、*(addr+i) でその値を取得
		printf("%d番目：%d\n", i + 1, *(addr + i));
	}
}

int main(void)
{
	char a[] = { 1, 2, 3 };          // 元データ
	char* b = (char*)malloc(3);   // ヒープに3バイト確保

	sub(a);                        // aの内容を表示

	memcpy(b, a, 3);              // a → b に3バイトコピー

	sub(b);                        // bの内容を表示

	// aとbの内容を3バイト分比較
	if (memcmp(a, b, 3) == 0) {
		printf("正常にコピーされました\n");
	}

	free(b);                      // 確保したメモリを解放（重要）
	return 0;
}