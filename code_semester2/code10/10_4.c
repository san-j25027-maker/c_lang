#include <stdio.h>

// 不具合が起こるプログラム
int* readyAges(void)
{
	int ages[4];        // ローカル変数（関数終了時に破棄される）
	return ages;        // ★ダメ：寿命が終わる配列のアドレスを返している（ダングリングポインタ）
}

int main(void)
{
	int* a = readyAges();  // 既に無効な領域を指している可能性がある
	a[0] = 19;             // ★未定義動作（クラッシュや不正動作の原因）
	return 0;
}