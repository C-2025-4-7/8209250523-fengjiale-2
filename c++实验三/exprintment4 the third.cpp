#include<iostream>
#include<iomanip>
using namespace std;
int main() {
	const int num = 100;
	bool lock[num + 1] = { false };
	for (int i = 1;i <= 100;i++) {
		for (int j = i;j < 101;j += i) {
			lock[j] = !lock[j];
		}
	}cout << "打开的储物柜编号：";
	for (int i = 1;i <= num;i++) {
		if (lock[i]) {
			cout << i << " ";
		}
	}cout << endl;
	return 0;
}