#include <stdio.h>
#include <stdbool.h>

// うるう年判定を行う関数
bool isLeapYear(int year)
{
	int hantei = year % 4;
	int hantei2 = year % 100;

	// うるう年判定の条件
	if (hantei == 0 && hantei2 != 0) {
		printf("%d年は、うるう年です", year);
	}
	else {
		printf("%d年は、うるう年ではありません", year);
	}

	return 0;
}