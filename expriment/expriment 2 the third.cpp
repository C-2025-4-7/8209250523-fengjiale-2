#include<iostream>
#include<iomanip>
using namespace std;
int main()
{
	float a, b, c;
	cin >> a>> b>> c;
	if (a + b > c && a + c > b && c + b > a) {
		float C = a + b + c;
		cout << fixed << setprecision(2) << "三角形周长为" << C << endl;
		if (a == b || b == c || a == c) {
			cout << "是等腰三角形" << endl;
		}
		else {
			cout << "不是等腰三角形" << endl;
		}
	}
	else {
		cout << "不能构成三角形" << endl;
	}
	return 0;
		




}