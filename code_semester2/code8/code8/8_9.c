#include <stdio.h>

// 2つの整数を足して結果を返す関数
int add(int x, int y)
{
	int ans = x + y;
	return ans;  // ここで値を返すため、この下の処理は実行されない

	printf("addを終了します\n"); // この文は実行されない（returnの後なので到達不可）
}

int main(void)
{
	add(40, 60);  // 結果は返ってくるが、表示や保存をしていないため画面には出ない

	return 0;
}