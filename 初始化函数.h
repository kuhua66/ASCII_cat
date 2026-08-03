#ifndef ASCII_CAT_H
#define ASCII_CAT_H
#include<windows.h>
#include<stdio.h>
#include<cstdlib>
#include<cstring>
#include<time.h>
#include<ctype.h>
#define NAMELEN 50
#define MAXATT 100
#define MINATT 0
#define DIALEN 200
#define AVILEN 80
#define DIANUM 4
#define MAXSAVE 3
typedef struct
{
	char name[NAMELEN];
	int hungry;
	int energy;
	int mood;
	int clean;
	int health;
	int growth;
	int inticat;
}Cat;
typedef struct
{
	char dialoguep[DIALEN];
	char dialoguec[DIALEN];
	int effect_energy;
	int effect_mood;
	int effect_hungry;
	int effect_clean;
	int effect_growth;
}dialogue;
typedef struct
{
	char normal[AVILEN];
	char happy[AVILEN];
	char sad[AVILEN];
	char hungry[AVILEN];
	char dirty[AVILEN];
	char sleepy[AVILEN];
	char illness[AVILEN];
}apperance;
inline void initcat(Cat* cat);
inline void displaycat(Cat* cat);
inline void displaymenu(Cat* cat);
inline void checkcat(Cat* cat);
inline void initcat(Cat* cat);
inline void displaycat(Cat* cat);
inline void displaymenu(Cat* cat);
typedef void (*intiFunction)(Cat* cat);
static intiFunction intifunctions[] = {
	initcat,
	displaycat,
	displaymenu,
	checkcat
};
// 聊天系统
void handlechat(Cat* cat);

// 猫咪动画
void typeprint(char* text, int delay);
void aviplay(char action);


// 猫咪行动
void healtheffect(Cat* cat);
void randthing(Cat* cat);
void decrease(Cat* cat);
void handleaction(char action, Cat* cat, int* savecode, int* gamerun);

// 猫咪形象
void catapperance(apperance* apperances);
void printcatapperance(Cat* cat);

// 存档系统
void displaysave(void);
int restsave(const Cat* cat, int slop);
int readsave(Cat* cat, int slop);

// 结局检查
int checkgameend(Cat* cat);
// 退出暂停
void pressAnyKeyToContinue(void);
#endif;




