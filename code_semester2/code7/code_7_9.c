#include <stdio.h>

typedef char String[1024]; // 文字列型

int main(void)
{
	typedef struct {
		String name; // 名前
		int hp;      // 体力
		int attack;  // 攻撃力
	} Monster;

	// モンスター配列（初期化）
	Monster monsters[] = {
		{"朱雀", 100, 30},
		{"玄武", 120, 10},
		{"青龍", 80, 15},
		{"白虎", 100, 20}
	};

	// 出力フォーマット
	const String TEMPLATE = "%s : HP = %3d 攻撃力 = %2d\n";

	// 全モンスターを表示
	for (int i = 0; i < 4; i++) {
		printf(TEMPLATE,
			monsters[i].name,
			monsters[i].hp,
			monsters[i].attack
		);
	}

	return 0; // 終了
}