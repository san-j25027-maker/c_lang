#include <stdio.h>

typedef char String[1024]; // 文字列型の別名

int main(void)
{
	typedef struct {
		String name; // 名前
		int hp;      // 体力
		int attack;  // 攻撃力
	} Monster;

	Monster seiryu = { "青龍", 80, 15 };  // 青龍
	Monster suzaku = { "朱雀", 100, 30 };  // 朱雀
	Monster byakko = { "白虎", 100, 20 };  // 白虎
	Monster genbu = { "玄武", 120, 10 };   // 玄武

	const String TEMPLATE = "%s : HP=%3d 攻撃力=%2d\n"; // 出力フォーマット

	printf(TEMPLATE, seiryu.name, seiryu.hp, seiryu.attack);
	printf(TEMPLATE, suzaku.name, suzaku.hp, suzaku.attack);
	printf(TEMPLATE, byakko.name, byakko.hp, byakko.attack);
	printf(TEMPLATE, genbu.name, genbu.hp, genbu.attack);

	return 0; // 終了
}