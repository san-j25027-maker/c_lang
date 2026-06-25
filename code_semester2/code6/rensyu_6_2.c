#include <stdio.h>

typedef char String[1024]; // 文字列型

int main(void)
{
	struct BOOK { // 本の情報をまとめる構造体
		String taitoru;      // タイトル
		String tyosya;       // 著者
		String syuppannsya;  // 出版社
		int syuppanbi;       // 出版年・日など
	};

	return 0; // 終了
}