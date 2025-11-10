#include <stdio.h>
#include <locale.h>
#include <math.h>

int main()
{
	setlocale(LC_CTYPE, "RUS");

	int weekday;

	printf("Введите порядковый номер дня недели: ");
	scanf("%d", &weekday);

	switch (weekday)
	{
	case 1:
		puts("Понедельник. До воскресенья 6 дней");
		break;
	case 2:
		puts("Вторник. До воскресенья 5 дней");
		break;
	case 3:
		puts("Среда. До воскресенья 4 дня");
		break;
	case 4:
		puts("Четверг. До воскресенья 3 дня");
		break;
	case 5:
		puts("Пятница. До воскресенья 2 дня");
		break;
	case 6:
		puts("Суббота. До воскресенья 1 день");
		break;
	case 7:
		puts("Воскресенье");
		break;
	default:
		printf("Неверный день недели.\n");
	}

	return 0;
}