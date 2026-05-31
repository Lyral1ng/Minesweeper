#pragma once
#include<stdio.h>
#include<time.h>
#include<stdlib.h>
#define ROW 9
#define COL 9
#define ROWS 11
#define COLS 11
#define Count 10
void menu();
void game();
void Display(char show[ROWS][COLS]);
void Init(char arr[ROWS][COLS],char c);
void SetMine(char mine[ROWS][COLS]);
void FindMine(char mine[ROWS][COLS], char show[ROWS][COLS]);
int get_mine_count(char mine[ROWS][COLS],int x,int y);