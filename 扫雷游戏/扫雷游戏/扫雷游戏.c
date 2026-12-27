#define _CRT_SECURE_NO_WARNINGS

#include "game.h"

void Initboard(char board[ROWS][COLS], int r, int c, char set)
{
	int i = 0;
	for (;i < r;i++)
	{
		int j = 0;
		for (;j < c;j++)
		{
			board[i][j] = set;
		}
	}
}
void dsplayboard(char board[ROWS][COLS], int r, int c)
{
	int i = 0;
	int j = 0;
	//列号打印，先打印一行·列·号，再打印下面的
	for (j = 0;j <= c;j++)
	{
		printf("%d ", j);
	}
	printf("\n");

	for (;i <= r;i++)
	{
		printf("%d ", i);//行号打印
		for (j = 1;j <= c;j++)
		{
			printf("%c ", board[i][j]);
		}
		printf("\n");
	}
	printf("\n");
}

void setmine(char mine[ROWS][COLS], int r, int c)
{
	int count = easycount;
	while (count)//>=easycount
	{
		int x = rand() % r + 1;
		int y = rand() % c + 1;
		if (mine[x][y] != '1')
		{
			mine[x][y] = '1';
			count--;
		}
		
	}

}

//仅仅是为了支持findmine函数的实现,可以被static修饰
/*
static int get_mine_count(char mine[ROWS][COLS], int x, int y)
{
	return mine[x - 1][y] + mine[x - 1][y - 1] + mine[x][y - 1] + mine[x + 1][y - 1]
		+ mine[x + 1][y] + mine[x + 1][y + 1] + mine[x][y + 1] + mine[x - 1][y + 1] - 8 * '0';

}
*/
static int get_mine_count(char mine[ROWS][COLS], int x, int y)
{
	size_t count = 0;
	for (int i = -1;i <= 1;i++)
	{
		for (int j = -1;j <= 1;j++)
		count+=	mine[x + i][y + j] - '0';
	}
	return count;
}

void findmine(char mine[ROWS][COLS], char show[ROWS][COLS], int r, int c)
{
	int x = 0;
	int y = 0;
	int win = 0;
	while (win<r*c-easycount)
	{
		printf("请输入坐标");
		scanf("%d%d", &x, &y);
		//判断输入坐标的合法性
		if (x >= 1 && x <= r && y >= 1 && y <= r)
		{
			//合法了，开始排查
			//判断之前的坐标是否排查过
			if (show[x][y] == '*')
			{
				//看该位置是不是雷
				if (mine[x][y] == '0')//不是雷
				{
					int count= get_mine_count(mine,x,y);//统计mine数组中xy坐标周围雷的个数
					show[x][y] = (char)count + '0';
					dsplayboard(show, ROW, COL);
					win++;
				}
				else
				{
					printf("很遗憾，你被炸死了\n");
					dsplayboard(mine, ROW, COL);
					break;
				}
			}
			else
			{
				printf("该坐标已经被排查过了，请重新输入");
			}
		}
		else
		{
			printf("输入的坐标错误，请重新输入");
		}
	}
	if (win = r * c - easycount)
	{
		printf("恭喜你，排雷成功");
		dsplayboard(show, ROW, COL);
	} 
}
	
