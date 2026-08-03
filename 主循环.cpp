#include"初始化函数.h"
int main(void)
{
	Cat mycat;
	srand(time(NULL));
	char choice;
	char catname[NAMELEN];
	int saveslot;
	int savecode = 0, gamerun = 1;
	int* dosave = &savecode;
	int* fingame = &gamerun;
	printf("欢迎来到ASCII猫游戏.\n");
	printf("1.开始游戏.\n");
	printf("2.继续游戏.\n");
	printf("q.退出.\n");
	while (scanf("%c", &choice) == 1)
	{
		if (choice == '1')
		{
			printf("选择存档位.");
			printf("(注意:选择已经有数据的存档会将其覆盖)\n");
			displaysave();
			if (scanf("%d", &saveslot) == 1 && (saveslot > 0 && saveslot <= MAXSAVE))
			{
				printf("这是你的ASCII猫咪,希望你照顾好它.\n");
				aviplay('i');
				printf("为它起个名字吧? \n");
				scanf("%49s", catname);
				while (getchar() != '\n')
					continue;
				catname[strlen(catname)] = '\0';
				initcat(&mycat);
				strcpy(mycat.name, catname);
				mycat.inticat = saveslot;
				if (!restsave(&mycat, saveslot))
					printf("创建成功\n");
				else
				{
					printf("1.开始游戏.\n");
					printf("2.继续游戏.\n");
					printf("q.退出.\n");
					printf("小猫看不懂!请重试...\n");
					continue;
				}
			}
			else
			{
				printf("没有这个存档位哦.\n");
				continue;
			}
			printf("%s 很高兴成为你的ASCII猫!开始照顾它吧.\n", catname);
			break;
		}
	
		else if (choice == '2')
		{
			printf("选择读档位.\n");
			displaysave();
			if (scanf("%d", &saveslot) == 1)
			{
				while (getchar() != '\n')
					continue;
				if (saveslot > 0 && saveslot <= MAXSAVE)
				{
					if (!readsave(&mycat, saveslot))
						printf("创建成功\n");
					else
					{
						printf("1.开始游戏.\n");
						printf("2.继续游戏.\n");
						printf("q.退出.\n");
						printf("小猫看不懂!请重试...\n");
						continue;
					}
				}
				else
					printf("没有这个存档位哦.");
			}
			break;
		}

		else if (choice == 'q' || choice == 'Q')
		{
			printf("有空记得回来看看ASCII小猫哦!\n");
			pressAnyKeyToContinue();
			return 0;
		}
		else
		{
			printf("小猫看不懂!请重试...\n");
			continue;
		}
	}
	while (1)
	{
		char select;
		printcatapperance(&mycat);
		displaycat(&mycat);
		displaymenu(&mycat);
		scanf(" %c", &select);
		while (getchar() != '\n')
			continue;
		system("cls");
		aviplay(select);
		handleaction(select, &mycat, dosave, fingame);
		if (savecode != 0)
		{
			if (!restsave(&mycat, mycat.inticat))
				*dosave = 0;
		}
		if (!checkgameend(&mycat))
		{
			break;
		}
		if (gamerun == 0)
		{
			printf("游戏结束!\n");
			*fingame = 1;
			pressAnyKeyToContinue();
			return 0;
		}
	}
	return 0;
}