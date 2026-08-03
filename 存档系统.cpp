#include"初始化函数.h"
void displaysave(void)
{
	printf("存档位:\n");
	for (int i = 0; i < MAXSAVE; i++)
	{
		char filename[NAMELEN];
		sprintf(filename, "ASCIIcat_save:%d", i + 1);
		FILE* fp;
		if ((fp = fopen(filename, "rb")) != NULL)
		{
			Cat temp;
			if (fread(&temp, sizeof(Cat), 1, fp) == 1)
			{
				printf("%s: 饥饿:%d 精神:%d 心情:%d 清洁:%d 健康:%d\n",
					filename, temp.hungry, temp.energy, temp.mood, temp.clean, temp.health);
			}
			fclose(fp);
		}
		else
		{
			printf("[空存档位]:%d\n", i + 1);
		}
	}
	printf("请选择读档位置.(1-%d)\n",MAXSAVE);
}
int restsave(const Cat* cat, int slop)
{
	char filename[NAMELEN];
	sprintf(filename, "ASCIIcat_save:%d", slop);
	FILE* fp;
	if ((fp = fopen(filename, "wb")) == NULL)
	{
		fprintf(stderr, "error in creating save.\n");
		return 1;
	}
	if (fwrite(cat, sizeof(Cat), 1, fp) != 1)
	{
		fprintf(stderr, "error in creating save,\n");
		return 1;
	}
	fclose(fp);
	printf("游戏已保存到第%d个存档栏位.\n",slop);
	return 0;
}
int readsave(Cat* cat, int slop)
{
	char filename[NAMELEN];
	sprintf(filename, "ASCIIcat_save:%d", slop);
	FILE* fp;
	if ((fp = fopen(filename, "rb")) == NULL)
	{
		fprintf(stderr, "the save slop is empty.\n");
		return 1;
	}
	if (fread(cat, sizeof(Cat), 1, fp) != 1)
	{
		fprintf(stderr, "error in reading save.\n");
		return 1;
	}
	fclose(fp);
	printf("游戏已读取第%d个存档栏位.\n", slop);
	return 0;
}