#include <stdio.h>
#include <stdlib.h>

typedef char Strings[1024];

int main(void)
{
    int max = 0; /*この後初期値から変更されるように*/
    int min = 100; /*それぞれ不適切な数字を入力*/
    Strings a;
    for (int i = 0; i < 5; i++) {
        scanf("%s",a);
        int b = atoi(a);
        if (max <= b)
            max = b;
        if (min >= b)
            min = b;
    }
    printf("最大値：%d\n最小値：%d\n", max, min);
}