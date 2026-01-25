#include<iostream>
using namespace std;
int main() {
	int n = 10;
	int m[10];
	int a[10];
	int b = 0;
	cout << "输入十个数" << endl;
	for (int i = 0;i < 10;i++) {
		cin >> m[10];
		bool x = false;
		for (int j = 0;j < b;j++) {
			if (m[i] = a[j]) {
				x = true;
				break;
			}
		}
		if (x != 0) {
			a[b++] = m[i];

		}
	}cout << "不同的数为" << endl;
	for (int i = 0;i < b;i++) {
		cout << a[i] << " ";
	}
	cout << endl;
	system("pause");
	return 0;
}