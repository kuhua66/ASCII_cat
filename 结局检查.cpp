#include"初始化函数.h"
int checkgameend(Cat* cat)
{
    if (cat->health <= 0) {
        printf("\n !!!%s因为生病死掉了...\n", cat->name);
        return 0;
    }
    if (cat->growth >= 100) {
        printf("\n恭喜! %s成功长大了！\n", cat->name);

        if (cat->mood >= 80) {
            printf("它成为了开心小猫！\n");
            printf("*(=^n∩ェ∩n^=)*╯\n");
        }
        else if (cat->health >= 80) {
            printf("它成为了健康小猫！\n");
            printf(">>o(*^≧ω≦^*)9╯<<\n");
        }
        else if (cat->hungry >= 70 && cat->energy >= 70 &&
            cat->mood >= 70 && cat->clean >= 70) 
        {
            printf("它成为了全能小猫！\n");
            printf("*~(=^\\▽ω▽/^=)~*\n");
        }
        else {
            printf("它成为了一只普通但快乐的小猫！\n");
            printf("(=^n·ω·n^=)╯\n");
        }
        return 0;
    }
    return 1; 
}
