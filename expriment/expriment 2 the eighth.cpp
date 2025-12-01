#include <iostream>
#include <cmath>
#include<iomanip>
using namespace std;
int main() {
    double a, xn, xn1; 
    cin >> a;
    if (a < 0) {
        cout << "a不能为负数" << endl;
        return 1;
    }
    xn = a; 
    do {
        xn1 = 0.5 * (xn + a / xn);
        swap(xn, xn1);
    } while (fabs(xn1 - xn) >= 1e-5);
    cout << fixed << setprecision(5) << "平方根：" << xn1 << endl;
    return 0;
}