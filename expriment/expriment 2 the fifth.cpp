#include <iostream>
using namespace std;
int main() {
    char c;
    int letters = 0, spaces = 0, digits = 0, others = 0;
    cout << "输入一行字符：" << endl;
    while ((c = cin.get()) != '\n') {
        if ((c >= 'a' && c <= 'z') || (c >= 'A' && c <= 'Z')) {
            letters++;
        }
        else if (c == ' ') {
            spaces++;
        }
        else if (c >= '0' && c <= '9') {
            digits++;
        }
        else {
            others++;
        }
    }
    cout << "英文字母：" << letters << endl
        << "空格：" << spaces << endl
        << "数字：" << digits << endl
        << "其他字符：" << others << endl;
    return 0;
}