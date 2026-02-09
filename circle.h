#pragma once
#define _CRT_SECYRE_NO_WARNINGS
#include"point.h"
#include<iostream>
using namespace std;
class Circle
{
public:
	void setR(int mR);
	int getR();
	void setHeart(Point& p);
	void setHeart(int mX, int mY);
	void isPointAndCircle(Point&point);
private:
	Point Heart;
	int R;
};