#define _CRT_SECURE_NO_WARNINGS
#include<iostream>
using namespace std;

class Stu
{
public://公有权限
	void set(string Name, int Id)
	{
		name = Name;
		id = Id;
	}
	void my_Print()
	{
		cout << "name:" << name << "\nid：" << id << endl;
	}
private://私有权限
	string name;
	int id;
protected://保护权限
	int a;
};

//子类能访问父类的保护阈
class Son :public Stu//这里涉及到继承
{
	void func()
	{
		a = 10;//访问保护域
		//但是不能访问私有权限区域
	}
};


void test01()
{
	Stu stu;
	stu.set("周心怡",20);
	stu.my_Print();
	Son son;
	
}

int main()
{
	test01();

	return 0;
}