#include<iostream>
using namespace std;
bool is_prime(int num) {
	if (num <= 1) {
		return false;
	}for (int i = 2;i <num;i++) {
		if (num % i == 0) {
			return false;
		}
	}return true;
}
int main() {
	for (int a = 1;a < 201;a++) {
		if (is_prime(a)) {
			cout << a << "是素数" << endl;
		}

	}system("pause");
	return 0;
}