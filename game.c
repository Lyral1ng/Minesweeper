#define _CRT_SECURE_NO_WARNINGS
#include "game.h"
void menu()
{
	printf("**************\n");
	printf("****1.play****\n");
	printf("****0.exit****\n");
	printf("**************\n");
}

void game()
{
	char mine[ROWS][COLS] = {0};
	char show[ROWS][COLS] = {0};
	Init(mine,'0');
	Init(show,'*');
	Display(show);
	SetMine(mine);
	FindMine(mine, show);
}

void Display(char show[ROWS][COLS])
{
	printf("-------扫雷-------\n");
	int i = 0;
	int j = 0;
	for (j = 0;j < COLS - 1;j++)
	{
		printf("%d ", j);
	}
	printf("\n");
	for (int i = 1;i < ROWS-1;i++)
	{
		printf("%d", i);
		for (int j = 1;j < COLS-1;j++)
		{
			printf(" %c", show[i][j]);
		}
		printf("\n");
	}
	printf("-------------------\n");
}

void Init(char arr[ROWS][COLS], char c)
{
	for (int i = 0;i < ROWS;i++)
	{
		for (int j = 0;j < COLS;j++)
		{
			arr[i][j] = c;
		}
	}
}

void SetMine(char mine[ROWS][COLS])
{
	int count = Count;
	while (count)
	{
		int x = rand() % ROW + 1;
		int y = rand() % COL + 1;
		if (mine[x][y] == '0')
		{
			mine[x][y] = '1';
			count--;
		}
	}
}

void FindMine(char mine[ROWS][COLS], char show[ROWS][COLS])
{
	int x = 0;
	int y = 0;
	int win = 0;
	while (1)
	{
		printf("请输入排查坐标:>\n");
		scanf("%d%d", &x, &y);
		if (show[x][y] != '*')
		{
			printf("坐标已经被排查\n");
			continue;
		}
		if (x > 0 && x < ROW + 1 && y>0 && y < COL + 1)
		{
			if (mine[x][y] == '1')
			{
				printf("你被炸死了!!!你个大彩笔\n");
				Display(mine);
				break;
			}
			else
			{
				int count = get_mine_count(mine, x, y);
				show[x][y] = count + '0';
				Display(show);
				win++;
				if (win == ROW*COL-Count)
				{
					printf("排雷成功！！！什么狗运\n");
					break;
				}
			}
		}
		else
		{
			printf("坐标非法，请重新输入\n");
			continue;
		}
	}
}

int get_mine_count(char mine[ROWS][COLS], int x, int y)
{
	return mine[x - 1][y - 1] +
		mine[x - 1][y] +
		mine[x - 1][y + 1] +
		mine[x][y - 1] +
		mine[x][y + 1] +
		mine[x + 1][y - 1] +
		mine[x + 1][y] +
		mine[x + 1][y + 1]-8*'0';
}