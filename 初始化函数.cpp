#include"初始化函数.h"
inline void initcat(Cat* cat)
{
	cat->hungry = 50;
	cat->energy = 50;
	cat->mood = 50;
	cat->clean = 50;
	cat->health = 50;
	cat->growth = 0;
	cat->inticat = 1;
}
inline void displaycat(Cat* cat)
{
	printf("%s的状态:\n", cat->name);
	printf(" 丨 饱食:%d 丨 精神:%d 丨 心情:%d 丨 清洁:%d 丨 健康:%d 丨\n\n"
		, cat->hungry, cat->energy, cat->mood, cat->clean, cat->health);
}
inline void displaymenu(Cat* cat)
{
	printf("————————————————————————————————————————————————\n");
	printf("%s现在要做:\n", cat->name);
	printf("丨 a.抚摸 丨 b.喂食 丨 c.洗澡 丨 d.睡觉 丨 r.保存 丨\n\n");
	printf("丨 e.玩球 丨 f.如厕 丨 g.聊天 丨 h.放生 丨 q.退出 丨 \n");
}