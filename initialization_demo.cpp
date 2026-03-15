#define _CRT_SECURE_NO_WARNINGS
#include<iostream>
#include<vector>
#include<string>
using namespace std;
//一：初始化列表
//基本语法：
//构造函数(参数):成员1(初始化值)，成员2(初始化值),...{}
struct Interval
{
	//成员变量
	int start;
	int end;
	const int ma;
	//构造函数加初始化列表
	Interval(int a, int b) :start(a), end(b)
	{
		//函数体//老的之前就是在函数体里面赋值的
		//现在里面用来存放业务逻辑
	}
	//const变量只能初始化，不能在函数体里面进行赋值
	Interval(int a) :ma(a)
	{

	}
};
//引用必须在定义时绑定对象，函数体里面绑定会报错
struct RefTest
{
	int& val;
	RefTest(int& v):val(v)
	{
		
	}
};
//必须用初始化列表调用父类构造
struct Father
{
	int num;
	Father(int n) :num(n)
	{

	}
};
struct Son:public Father
{
	Son(int n) :Father(n) {}
};
//初始化列表的初始化顺序是变量在列表中申明的顺序，而不是参数的顺序
//二：列表初始化
//普通变量的初始化
int a{ 3 };//等价a=3
double b{ 3.14 };//等价于b=3.14
//这样写的好处就是存在隐式转换就会报错

//数组初始化
int arr[3]{ 1,2,3 };//等价于int arr[3]={1,2,3};
//动态数组初始化
int* arr = new int[3] {1, 2, 3};
//容器初始化
vector<int>v{ 1,2,345,6,743,345 };
vector<int>v2(3);//这个是代表初始化的大小为3


//类和结构体初始化
//聚合类型
struct Maker
{
	string Student;
	int grade;
};
Maker stu{ "张三",23 };//聚合在一起初始化

//非聚合类型
struct Maker2
{
	string Student;
	int age;
	Maker2(const string& name, int age) :Student(name), age(age)
	{

	}
};
	Maker2  stu2{ "李四",25 };
//返回值
vector<int>twoSum(vector<int>& nums, int target)
{
	//用{}初始化vector并返回
	return{ 0,1 };
}//意思就是返回的数据类型是vector<int>,然后{}触发初始化列表，0,1进入该容器
