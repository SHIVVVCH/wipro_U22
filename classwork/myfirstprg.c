/*
Filename: myfirstprg.c
Desc: My First C Program
Author : BT
DOM : 14Apr26
Version: 0.1v
*/

#include <stdio.h>
#define PI 3.142

int rad=3;

int main()
{

	int area=0;
	area = PI * rad * rad;
	printf("Area of Circle: %d",area);
	return 0;
}
