#include<iostream>
using namespace std;
class Point {
private:
	int x;int y;
public:
	Point(int x, int y) {
		x = 60;y = 80;
		this->x = x;
		this->y = y;
	}
	void setPoint(int i, int j) {
		x += i;
		y += j;
	}
	void display() {
		cout << "(" << x << "," << y << ")";
	}
};
int main() {
	int x, y;
	cout << "ÇëÊäÈëÐÞ¸ÄÖµ£º";
	cin >> x >> y;
	Point a(60,80);
	a.setPoint(x, y);
	a.display();
}