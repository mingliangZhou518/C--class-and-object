#define _CRT_SECURE_NO_WARNINGS
#include<iostream>
using namespace std;

//重载函数即允许函数重名
//情况一：参数的数量不同
void func(int a)
{

}
void func(int a, int b)
{

}

//情况二：参数的数据类型不同
void func(char c, char d)
{
	cout << "func(char c, char d)" << endl;
}
void func(double c, double d)
{
	cout << "func(double c, double d)" << endl;
}

//情况三：参数的顺序不同
void func(int a, double b)
{

}
void func(double b, int a)
{

}

//调用的时候必须数据类型进行匹配
//函数承载和默认参数一起使用的时候要注意二义性问题
//因为有了默认参数后可以不传默认参数的值，导致编译器不知道你调用的哪个函数从而报错
int main()
{


	return 0;
}
//函数重载c++会给函数名取别名，而c语言不能实现