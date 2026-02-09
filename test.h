#pragma once
#include<stdio.h>
//这是告诉c++编译器寻找一下函数的方式要按照c语言的方式
#ifdef __cplusplus
extern "C"
{
#endif
	void func();
#ifdef __cplusplus
}
#endif