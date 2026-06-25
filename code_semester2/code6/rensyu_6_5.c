#include <stdio.h>
#include <stdbool.h>

typedef char String[1024]; // 文字列型

int main(void)
{
	typedef struct {
		String title;      // 件名
		String from;       // 送信元
		String datetime;   // 送信日時
		int size;          // サイズ(KB)
		bool attached;     // 添付の有無
		String body;       // 本文
	} Mail;

	// 初期化
	Mail m = { "あけましておめでとう", "sugawara@miyabilink.jp", "2022/01/01 10:10:58", 302, false };

	printf("%s,さんから、%sにメールです。サイズは%dKB、%s", m.from, m.datetime,m.size, m.attached ? "あり" : "なし");
	return 0;
}