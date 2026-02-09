#define _CRT_SECURE_NO_WARNINGS
#include<iostream>
using namespace std;
#include"circle.h"
#include<cmath>
void test()
{
	Point point;
	Circle circle;
	point.setX(10);
	point.setY(20);
	circle.setHeart(10, 30);
	circle.isPointAndCircle(point);
}
int main()
{
	test();

	return 0;
}