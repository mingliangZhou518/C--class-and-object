#define _CRT_SECURE_NO_WARNINGS
#include<iostream>
using namespace std;

//定义圆这个类
class Circle
{
public:
	//获取圆的半径
	void setR(double r)
	{
		mr = r;
	}
	//计算圆的周长
	double getL()
	{
		return 2 * 3.14 * mr;
	}
public://公有权限
	double mr;//成员变量，成员属性
};

void test()
{
	//类实例化对象
	Circle c;
	c.setR(100);
	cout << "圆的周长为" << c.getL() << endl;
}
int main()
{
	test();

	return 0;
}