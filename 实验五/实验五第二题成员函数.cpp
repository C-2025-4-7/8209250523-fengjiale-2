#include <iostream>
#include <cstring>
#include "实验五第二题.h"            //不要漏写此行，否则编译通不过
using namespace std;
void Student::display()         //在类外定义display类函数
{
    cout << "num：" << num << endl;
    cout << "name：" << name << endl;
    cout << "sex：" << sex << endl;
}
void Student::value(int num,const char* name1, char sex) 
{
    this->num = num;
    strcpy_s(name, name1);
    this->sex = sex;
}