#include <stdio.h>
#include <string.h>

typedef char String[1024];

int main(void)
{
	char str[1024] = "c language";  // 文字列（末尾に '\0' が付く）

	int len = strlen(str);  // 文字列の長さを取得（終端'\0'は含まない）

	printf("%d\n", len);  // 長さを表示（→ 10）

	return 0;
}