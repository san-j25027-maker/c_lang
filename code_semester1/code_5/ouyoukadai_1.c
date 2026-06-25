#include <stdio.h>
#include <stdlib.h>

typedef char Strings[1024];

int main(void)
{
    Strings a;
    scanf("%s",a);
    int b = atoi(a);
    int count = 0;
    for (i = 1; i < 1024; i++) {
        if (b % i == 0)  /*いろんな数字で割っていく*/
            count += 1
    }
    if (count == 2)  /*素数は１とその数でしか割り切れないので割り切れた回数が2回なら素数*/
        printf("%dは素数です",b);
    else
        printf("%dは素数ではありません",b);
}