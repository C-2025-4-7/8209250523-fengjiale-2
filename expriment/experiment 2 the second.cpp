#include<iostream>
#include<iomanip>
using namespace std;
int main()
{
	float x,y;
	cin >> x;
	if (x > 0 && x < 1) {
		y = 3 - 2 * x;
	}
	else if (x >= 1 && x < 5) {
		y = 2 / (4 * x) + 1;
	}
	else if (x >= 5 && x < 10) {
		y = x * x;
	}
	else {
		cout << "x不在定义区间内" << endl;
		return 1;
	}
	cout << fixed << setprecision(2) << "y=" << y << endl;
	return 0;





}