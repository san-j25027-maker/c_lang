#include <stdio.h>

int main(void)
{
    int sum[10];
    int n = 0;
    for (int i = 1; i < 10; i++) {
        int count = 0;
        for (int j = 1; j < 10; j++) {
            if (j > 2 && j < 10)
                printf(" ");　/*表が見にくくならないために*/
            printf("%2d ",i * j);
            count += i * j;
        }
        sum[i] = count;
        if (i < 3)
            printf(" "); /*条件によって空白を入れ、整えています*/
        printf(" %d",sum[i]);
        printf("\n");
        sum[10] += count;
    }
    for (int k = 1; k < 10; k++) {
        printf("%d ",sum[k]);
        n += sum[k];
    }
    printf("%d",n);
    return 0;
}