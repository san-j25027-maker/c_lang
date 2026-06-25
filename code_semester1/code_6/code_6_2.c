#include <stdio.h>

typedef char String[1024];  // 最大1024文字の文字列型

int main(void)
{
    // モンスターの構造体定義
    struct MOSTER {
        String name;   // 名前
        int hp;        // 体力（ヒットポイント）
        int attack;    // 攻撃力
    };

    // モンスター用の変数を4体分用意
    struct MONSTER seiryu;  // 青龍
    struct MONSTER suzaku;  // 朱雀
    struct MONSTER byakko;  // 白虎
    struct MONSTER genbu;   // 玄武

    return 0;  // 正常終了
}