#pragma once
#define ROW 9
#define COL 9
#define ROWS ROW+2
#define COLS COL+2
#define easycount 10
#include<stdio.h>
#include<stdlib.h>
#include<time.h>

//函数的声明

//初始化棋盘的函数
void Initboard(char board[ROWS][COLS], int r, int c,char set);

//打印棋盘的函数
void dsplayboard(char board[ROWS][COLS],int r,int c);

//布置雷
void setmine(char mine[ROWS][COLS], int r, int c);

//排查雷
void findmine(char mine[ROWS][COLS], char show[ROWS][COLS], int r, int c);

