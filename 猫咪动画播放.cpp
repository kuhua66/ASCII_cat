#include"初始化函数.h"
void show_inticat(void)
{
	char intiavi[4][AVILEN] = {
		{ "(^-ェ-^)╯zzz..." },
		{ "?(^=0ェ0=^)╯" },
		{ "...(^=·ェ·=^)╯" },
		{ "(^=∩ェ∩=^)╯~~" }
	};
	for (int i = 0; i < 4; i++)
	{
		typeprint(intiavi[i], 30);
	}
}
void show_touch(void)
{
	char touchavi[3][AVILEN] = {
		{ "?(^·ェ·^)╯  ╰(·ω·0)" },
		{ "(^=·ェ·=^) ╰(·ω·0)..." },
		{ "╰(^=>ェ<=^)╰(￣ω￣0)~<3" }
	};
	for (int i = 0; i < 3; i++)
	{
		typeprint(touchavi[i], 30);
	}
}
void show_eat(void)
{
	char eatavi[4][AVILEN] = {
		{ "<>< <>< <>< (^·ェ·^)╯" },
		{ "<>< <><  (^·w·^)╯" },
		{ "<><  (^·w·^)╯" },
		{ "C=(^> 0 <^)╯ge~~" }
	};
	for (int i = 0; i < 4; i++)
	{
		typeprint(eatavi[i], 30);
	}
}
void show_wash(void)
{
	char washavi[4][AVILEN] = {
		{ "一C(==3(^>ェ<^)╯" },
		{ "一C(=3(^>ェ-^)╯" },
		{ "氵{{(^>ェ<^)╯}}氵" },
		{ "~* (^·ェ·^)╯*~" }
	};
	for (int i = 0; i < 4; i++)
	{
		typeprint(washavi[i], 30);
	}
}
void show_play(void)
{
	char playavi[5][AVILEN] = {
		{ "O\\(^·ェ·^)╯" },
		{ "╰(^·ェ·^)/O" },
		{ "O\\(^≧ェ≦^)╯" },
		{ "╰(^≧ェ≦^)/O" },
		{ "O\\(^≧▽≦^)/O" }
	};

	for (int i = 0; i < 5; i++)
	{
		typeprint(playavi[i], 30);
	}
}
void show_sleep(void)
{
	char sleepavi[4][AVILEN] = {
		{ "[] (^·ェ·^)╯..." },
		{ "[(^·ェ·^)╯]" },
		{ "[C=(^> 0 <^)╯]ha~~" },
		{ "[(^— q —^)╯]zzz~~" }
	};
	for (int i = 0; i < 4; i++)
	{
		typeprint(sleepavi[i], 30);
	}
}
void show_toliet(void)
{
	char tolietavi[5][AVILEN] = {
		{ "()(^>ェ<^)╯~~" },
		{ "(~~(^>ェ<^)╯~~)" },
		{ "(~~(^≧﹏≦^)╯~~)" },
		{ "(^≧0≦^)╯)==3pu~~" },
		{ "((@)C=(^=-▽-=^)╯" }
	};
	for (int i = 0; i < 5; i++)
	{
		typeprint(tolietavi[i], 30);
	}
}
void typeprint(char* text, int delay)
{
	int n, j;
	for (n = 0; n < strlen(text); n++)
	{
		printf("%c", text[n]);
		fflush(stdout);
		Sleep(delay);
	}
	fflush(stdout);
	Sleep(1000);
	printf("\r");
	for (j = 0; j < strlen(text); j++)
	{
		printf(" ");
		fflush(stdout);
		Sleep(delay);
	}
	printf("\r");
	Sleep(500);
	fflush(stdout);
}
typedef void (*aviFunction)(void);
aviFunction avifunctions[] = {
	show_inticat,
	show_touch,
	show_eat,
	show_wash,
	show_sleep,
	show_play,
	show_toliet };
void aviplay(char action)
{
	int index = -1;
	switch (action) {
	case 'a': index = 1; break;  // 抚摸 -> show_touch
	case 'b': index = 2; break;  // 喂食 -> show_eat
	case 'c': index = 3; break;  // 洗澡 -> show_wash
	case 'd': index = 4; break;  // 睡觉 -> show_sleep
	case 'e': index = 5; break;  // 玩球 -> show_play
	case 'f': index = 6; break;  // 如厕 -> show_toliet
	case 'i': index = 0; break;  // 初始化
	default: index = -1; break;  // 其他操作不播放动画
	}

	if (index >= 0 && index < sizeof(avifunctions) / sizeof(avifunctions[0])) 
	{
		avifunctions[index](); 
	}
}