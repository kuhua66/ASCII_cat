#include"初始化函数.h"
dialogue gentle_dialogues[DIANUM] =
{
	{
		"you:你今天可以多睡些懒觉哦.",
		"真的吗!最喜欢主人了!",
		5,5,0,0,0
	},
	{
		"you:今天的零食可以随便吃哦.",
		"哇!真的吗?太幸福了!",
		0,5,5,0,0
	},
	{
		"you:让我给你温柔地搓搓毛吧.",
		"好欸!我会变得更干净漂亮的!",
		0,5,0,5,0
	},
	{
		"you:你是世界上最可爱的ASCII猫哦!",
		"哇塞~~主人也是世界上最好的主人!开心!",
		0,10,0,0,0
	}
};
dialogue strict_dialogues[DIANUM] =
{
	{
		"you:你今天必须要起床跑步!.",
		"哎?好...好吧...(哈欠)",
		-5,-5,0,0,4
	},
	{
		"you:你太胖了,必须要节食减肥!.",
		"呜呜...好...好吧(Gu~~)",
		0,-5,-5,0,4
	},
	{
		"you:再打滚弄脏自己就不给你洗澡了哦.",
		"呜...我下次会注意的...",
		0,-5,0,-5,4
	},
	{
		"you:你的能力也太差了,给我好好努力啊.",
		"主人凶我好难过...我会加倍努力成长的...",
		0,-10,0,0,4
	}
};
void handlechat(Cat* cat)
{
	printf("选择对话方式;\n");
	printf("a.温柔地对话 b.严厉地对话\n");
	char choice;
	if (scanf("%c", &choice) == 1)
	{
		if (choice == 'a')
		{
			int index = rand() % DIANUM;
			dialogue selected = gentle_dialogues[index];
			printf("%s\n", selected.dialoguep);
			printf("%s: %s\n", cat->name, selected.dialoguec);
			cat->hungry += selected.effect_hungry;
			cat->mood += selected.effect_mood;
			cat->energy += selected.effect_energy;
			cat->growth += selected.effect_growth;
			cat->clean += selected.effect_clean;
			if (selected.effect_hungry != 0)
				printf("饱食度%d ", selected.effect_hungry);
			if (selected.effect_energy != 0)
				printf("精神%d ", selected.effect_energy);
			if (selected.effect_mood != 0)
				printf("心情%d ", selected.effect_mood);
			if (selected.effect_clean != 0)
				printf("清洁度%d ", selected.effect_clean);
			if (selected.effect_growth != 0)
				printf("成长值%d ", selected.effect_growth);
		}
		else if (choice == 'b')
		{
			int index = rand() % DIANUM;
			dialogue selected = strict_dialogues[index];
			printf("%s\n", selected.dialoguep);
			printf("%s: %s\n", cat->name, selected.dialoguec);
			cat->hungry += selected.effect_hungry;
			cat->mood += selected.effect_mood;
			cat->energy += selected.effect_energy;
			cat->growth += selected.effect_growth;
			cat->clean += selected.effect_clean;
			if (selected.effect_hungry != 0)
				printf("饱食度%d ", selected.effect_hungry);
			if (selected.effect_energy != 0)
				printf("精神%d ", selected.effect_energy);
			if (selected.effect_mood != 0)
				printf("心情%d ", selected.effect_mood);
			if (selected.effect_clean != 0)
				printf("清洁度%d ", selected.effect_clean);
			if (selected.effect_growth != 0)
				printf("成长值%d ", selected.effect_growth);
		}
		else
		{
			printf("最后什么也没说呢...");
			return;
		}
	}
	return;
}