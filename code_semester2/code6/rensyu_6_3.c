#include <stdio.h>

typedef char String[1024]; // 文字列型

int main(void)
{
	struct BOOK { // 本の情報
		String taitoru;      // タイトル
		String dictionary;   // 辞書
		String tyosya;       // 著者
		String syuppannsya;  // 出版社
		int syuppanbi;       // 出版日
	};

	// 初期化
	struct BOOK rensyu = {
		"タイトル",
		"辞書",
		"人物名",
		"社名",
		2025
	};

	printf("%s %s %s %s %d\n",
		rensyu.taitoru,
		rensyu.dictionary,
		rensyu.tyosya,
		rensyu.syuppannsya,
		rensyu.syuppanbi);

	return 0;
}