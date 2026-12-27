#define _CRT_SECURE_NO_WARNINGS
#include "game.h"

void menu()
{
	printf("---------------------\n");
	printf("------1.play---------\n");
	printf("------0.exit---------\n");
	printf("---------------------\n");
}

void game()
{
	//需要存储数据的数组
	char mine[ROWS][COLS];//布置好的雷的信息
	char show[ROWS][COLS];//排查出的雷而信息
	//专门初始化雷的棋盘，游戏区
	Initboard(mine, ROWS, COLS, '0');//‘0’
	Initboard(show, ROWS, COLS, '*');//‘*’
	//打印棋盘
	//dsplayboard(mine, ROW, COL);//mine是不给看的
	dsplayboard(show, ROW, COL);
	//布置雷
	setmine(mine,ROW,COL);
	//dsplayboard(mine, ROW, COL);
	//排查雷
	findmine(mine, show,ROW,COL);
}

int main()
{
	int input = 0;
	srand((unsigned int)time(NULL));
	do
	{
		menu();
		printf("请选择:");
		scanf("%d", &input);
		switch (input)
		{
		case 1:
			game();//真正的扫雷游戏
			break;
		case 0:
			printf("退出游戏");
			break;
		default:
			printf("选择错误，请重新选择");
			break;
		}

	} while (input);

	return 0;
}
