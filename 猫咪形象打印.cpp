#include"³õÊ¼»¯º¯Êý.h"
void catapperance(apperance* apperances)
{
	strcpy(apperances->normal, "(^¡¤¥§¡¤^)¨s\n");
	strcpy(apperances->happy, "(^=¡¤¨Œ¡¤=^)¨s\n");
	strcpy(apperances->sad, "(^o¨F3¡äo^)¨s\n");
	strcpy(apperances->sleepy, "(^o - w £ñ^)¨s\n");
	strcpy(apperances->dirty, "{{(^p -¥§< q^)¨s}}\n");
	strcpy(apperances->illness, "~~(^> ¡Ð <^)¨s~~\n");
	strcpy(apperances->hungry, "Gu~~(^¨R©n¨Q^)¨s\n");
}
void printcatapperance(Cat* cat)
{
	apperance apperances;
	catapperance(&apperances);
	printf("\n");
	if (cat->hungry < 30)
		printf("%s", apperances.hungry);
	else if (cat->energy < 30)
		printf("%s", apperances.sleepy);
	else if (cat->mood < 30)
		printf("%s", apperances.sad);
	else if (cat->mood > 80)
		printf("%s", apperances.happy);
	else if (cat->clean < 30)
		printf("%s", apperances.dirty);
	else if (cat->health < 30)
		printf("%s", apperances.illness);
	else
		printf("%s", apperances.normal);
}
