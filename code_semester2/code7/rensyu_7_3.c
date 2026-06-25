#include <stdio.h>

typedef char String[1024];

int main(void)
{
	// ASCIIコードと文字を対応させる構造体
	typedef struct {
		int code;       // ASCIIコード
		char character;  // 対応する文字
	} Ascii;

	// アルファベット26文字分を出力
	for (int i = 0; i < 26; i++) {
		Ascii a; // 構造体変数

		a.code = 65 + i;       // 'A' = 65
		a.character = 'A' + i;  // 文字設定

		printf("%d : %c\n", a.code, a.character);
	}

	return 0;
}