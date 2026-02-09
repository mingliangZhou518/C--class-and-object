#define _CRT_SECURE_NO_WARNINGS
#include<iostream>
using namespace std;

//类是由结构体进化而来
//对象是类定义的数据类型实例化而来
class Maker
{
public://什么样的使用权限
	int a;//成员属性
	int func()//成员功能
	{
		cout << "func" << endl;
	}
};
int main()
{
	Maker a;//类实例化

	return 0;
}