#define _CRT_SECURE_NO_WARNINGS
#include<iostream>
#include<string>
using namespace std;
class Student
{
public:
	void getName(string Name)
	{
		name = Name;
	}
	void getId(int Id)
	{
		id = Id;
	}
	void myPrint()
	{
		cout << "姓名：" << name << "\n学号：" << id << endl;
	}
private://私有权限，访问不到
	string name;
	int id;
};

void test()
{
	Student stu;
	stu.getName("周心怡");
	stu.getId(20);
	stu.myPrint();
}

int main()
{
	test();

	return 0;
}