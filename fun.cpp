#include"circle.h"
#include<cmath>
void Point::setX(int mX)
{
	X = mX;
}

void Point:: setY(int mY)
{
	Y = mY;
}

int Point::getX()
{
	return X;
}
int Point::getY()
{
	return Y;
}

void Circle::setR(int mR)
{
	R = mR;
}

int Circle:: getR()
{
	return R;
}

void Circle::setHeart(Point& p)
{
	p.setX(p.getX());
	p.setX(p.getX());
}

void Circle::setHeart(int mX, int mY)
{
	Heart.setX(mX);
	Heart.setY(mY);
}

void Circle::isPointAndCircle(Point&point)
{
	
	double distance = pow(point.getX() - Heart.getX(), 2) + pow(point.getY() - Heart.getY(), 2);
	if (distance > R)
	{
		cout << "点在圆外" << endl;
	}
	else if (distance == R)
	{
		cout << "点在圆上" << endl;
	}
	else
	{
		cout << "点在圆内" << endl;
	}
}