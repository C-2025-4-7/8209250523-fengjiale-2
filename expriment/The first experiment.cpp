#include<iostream>
using namespace std;
int main()
{
	int i = +1;
	cout << i++ << endl;
	int a = 1;
	cout << a++ << endl;
	cout << "Welcome to C++!" << endl;

    #define PI 3.14
	int r = 0;
	cout << "请给圆锥半径赋值" << endl;
	cin >> r;
	cout << "圆锥的半径为；" << r << endl;
	int h = 0;
	cout << "请给圆锥的高赋值："<<endl;
	cin >> h;
	cout << "圆锥的高为：" << h << endl;
	double V = PI * r * r * h / 3;
	cout<< "圆锥的体积为；" <<V<< endl;

	cout << "short length:" << sizeof(short) << endl;
	cout << "long length:" << sizeof(long) << endl;
	cout << "float length:" << sizeof(float) << endl;
	cout << "double length:" << sizeof(double) << endl;
	cout << "long double length:" << sizeof(long double) << endl;
	cout << "wchar_t:" << sizeof(wchar_t) << endl;







	float k = 0;
	cout << "请输入华氏度为" << endl;
	cin >> k;
	cout << "华氏度为；" <<k <<"K" << endl;
	float b = a + 273.15;
	cout << "摄氏度为" << b << "℃" << endl;

	








	return 0;


}