#include<iostream>
using namespace std;
int zdgys(int a, int b) {
	while (b != 0) {
		int temp = b;
		b = a % b;
		a = temp;
	}return a;
}
int main() {
	int m, n;
	cout << "请输入两个正整数" << endl;
	cin >> m >> n;
	int gys = zdgys(m, n);
	cout << "最大公因数为 " << gys << endl;
	system("pause");
	return 0;
}