#include <iostream>             //将类声明头文件包含进来
#include "实验五第二题.h"
int main()
{
	Student stud;                //定义对象
	stud.value(007, "tcg", 'm');
	stud.display();              //执行stud对象的display函数
	return 0;
}