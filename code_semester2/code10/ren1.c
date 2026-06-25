#include <stdio.h>
#include <string.h>

// 配列の先頭アドレスを受け取り、中身を順番に表示する関数
void sub(char* addr)
{
	for (int i = 0; i < 3; i++) {
		// addr+i は「i個先のアドレス」、*(addr+i) でその値を取り出す
		printf("%d番目：%d\n", i + 1, *(addr + i));
	}
}

int main(void)
{
	char a[] = { 1, 2, 3 };  // 元データの配列
	char b[3];             // コピー先の配列

	sub(a);  // 配列aの中身を表示（配列名は先頭アドレスとして扱われる）

	memcpy(b, a, 3);  // aの内容をbへ3バイト分コピー

	sub(&b[0]);  // bの中身を表示（&b[0]はbの先頭アドレス）

	// aとbの内容を比較（3バイト分）
	if (memcmp(&a[0], &b[0], 3) == 0) {
		printf("正常にコピーされました\n");  // 同じなら表示
	}

	return 0;
}