#include<iostream>
#include<iomanip>
using namespace std;
int main() {
    int a, b;
    char op;
    cin >> a >> op >> b;
    switch (op) {
    case '+':
        cout << a + b << endl;
        break;
    case '-':
        cout << a - b << endl;
        break;
    case '*':
        cout << a * b << endl;
        break;
    case '/':
        if (b == 0) {
            cout << "除数不能为0" << endl;
        }
        else {
            cout << fixed << setprecision(2) << (double)a / b << endl;
        }
        break;
    case '%':
        if (b == 0) {
            cout << "除数不能为0" << endl;
        }
        else {
            cout << a % b << endl;
        }
        break;
    default:
        cout << "运算符非法" << endl;
    }
    return 0;
}