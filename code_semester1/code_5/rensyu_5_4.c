#include <stdio.h>

int main(void)
{
    int otosidama = 3000;
    int ringo = 120;
    int mikan = 400; 
    int zangaku = otosidama;
    int count = 0;
    while (zangaku - ringo >= 0) {
        zangaku -= ringo;/*余った金額　＋　while脱出用*/
        count += 1;     /*何個買えるのか数える*/
    }
    printf("リンゴ%d個。余りは%d円\n",count,zangaku);
    zangaku = otosidama; 
    count = 0;      /*金額と数をリセット。次のループでも使う*/
    while (zangaku - mikan >= 0) {
        zangaku -= mikan;
        count += 1;
    }
    printf("ミカン%d個。余りは%d円\n",count * 6,zangaku);
}