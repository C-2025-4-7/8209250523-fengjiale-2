#include <iostream>
using namespace std;
int main() {
    int a, b, gcd, lcm, temp;
    cin >> a >> b;
    lcm = a * b;
    int x = a, y = b;
    while (y != 0) {
        temp = x % y;
        x = y;
        y = temp;
    }
    gcd = x;
    lcm /= gcd;
    cout << "最大公约数：" << gcd << endl
        << "最小公倍数：" << lcm << endl;
    return 0;
}