#include"初始化函数.h"
void handleaction(char action, Cat* cat, int* savecode, int* gamerun)
{
	int speicalaction = 0;
	switch (action)
	{
	case'a':
		cat->mood += 10;
		cat->growth += 3;
		break;
	case'b':
		cat->hungry += 10;
		cat->growth += 3;
		break;
	case'c':
		cat->clean += 10;
		cat->growth += 3;
		break;
	case'd':
		cat->energy += 10;
		cat->health += 3;
		break;
	case'e':
		cat->mood += 10;
		cat->health += 3;
		break;
	case'f':
		cat->clean += 10;
		cat->health += 3;
		break;
	case'g':
		handlechat(cat);
		break;
	case'h':
		printf("确定要放生 %s 吗?(y/n)", cat->name);
		char hconfirm;
		scanf(" %c", &hconfirm);
		if (hconfirm == 'y' || hconfirm == 'Y')
		{
			char filename[NAMELEN];
			sprintf(filename, "ASCIIcat_save:%d", cat->inticat);
			FILE* checkFile = fopen(filename, "r");
			if (checkFile != NULL)
				fclose(checkFile);
			if (remove(filename) == 0) 
			{
				printf("存档文件已删除。\n");
			}
			else 
			{
				printf("存档文件不存在或删除失败。\n");
			}
			printf("%s 非常感谢你的陪伴~~\n", cat->name);
			printf("%s 希望有一天和你再见!!\n", cat->name);
			int speicalaction = 1;
			*gamerun = 0;
			break;
		}
		else
		{
			printf("思考了一番果然还是舍不得呢.\n");
			return;
		}
	case'r':
		printf("正在保存游戏...");
		*savecode = 1;
		printf("保存完了.\n");
		break;
	case'q':
		printf("\n确定保存并退出游戏？(y/n): ");
		char confirm;
		scanf(" %c", &confirm);
		if (confirm == 'y' || confirm == 'Y')
		{
			*savecode = 1;
			*gamerun = 0;
			int speicalaction = 1;
		}
		else
		{
			printf("取消退出，继续游戏。\n");
		}
		break;
	default:
		printf("嗯...什么也没做呢");
		return;
	}
	if (!speicalaction)
	{
		checkcat(cat);
		decrease(cat);
		randthing(cat);
		healtheffect(cat);
		checkcat(cat);
	}
}
void checkcat(Cat* cat)
{
	if (cat->hungry < 0)
		cat->hungry = 0;
	if (cat->energy < 0)
		cat->energy = 0;
	if (cat->mood < 0)
		cat->mood = 0;
	if (cat->clean < 0)
		cat->clean = 0;
	if (cat->hungry > 100)
		cat->hungry = 100;
	if (cat->energy > 100)
		cat->energy = 100;
	if (cat->mood > 100)
		cat->mood = 100;
	if (cat->clean > 100)
		cat->clean = 100;
}
void healtheffect(Cat* cat)
{
	int zerocount = 0;
	if (cat->hungry == 0)
		zerocount += 1;
	if (cat->energy == 0)
		zerocount += 1;
	if (cat->mood == 0)
		zerocount += 1;
	if (cat->clean == 0)
		zerocount += 1;
	if (zerocount > 0)
	{
		int healthLoss = zerocount * 5;
		cat->health -= healthLoss;
		printf("有%d个属性为0导致健康下降!\n", zerocount);
	}
}
void randthing(Cat* cat)
{
	int event = rand() % 100;
	if (event < 5)
	{
		switch (rand() % 2 + 1)
		{
		case 1:
			cat->growth += 5;
			printf("%s 灵感爆发,突然强壮了很多!", cat->name);
			break;
		case 2:
			cat->health -= 3;
			printf("%s 好像突然生病了的样子...", cat->name);
			break;
		}
	}
	else if (event < 15)
	{
		switch (rand() % 4 + 1)
		{
		case 1:
			cat->hungry -= 3;
			printf("%s 好像刚刚呕吐了...", cat->name);
			break;
		case 2:
			cat->energy -= 3;
			printf("%s 好像最近熬夜了...", cat->name);
			break;
		case 3:
			cat->mood -= 3;
			printf("%s 好像想起了伤心的事...", cat->name);
			break;
		case 4:
			cat->clean -= 3;
			printf("%s 好像刚刚在泥里打滚了...", cat->name);
			break;
		}
	}
	else if (event < 40)
	{
		switch (rand() % 4 + 1)
		{
		case 1:
			cat->hungry += 4;
			printf("%s 顺口吃了些零食!", cat->name);
			break;
		case 2:
			cat->energy += 4;
			printf("%s 原地小睡了片刻!", cat->name);
			break;
		case 3:
			cat->mood += 4;
			printf("%s 觉得被你照顾很开心!", cat->name);
			break;
		case 4:
			cat->clean += 4;
			printf("%s 刚刚用舌头自我清洁了!", cat->name);
			break;
		}
	}
}
void decrease(Cat* cat)
{
	cat->hungry--;
	cat->energy--;
	cat->mood--;
	cat->clean--;
}
void pressAnyKeyToContinue(void)
{
	printf("\n按任意键继续...");
	getchar();
	getchar();
}


