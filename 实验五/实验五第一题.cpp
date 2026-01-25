#include<iostream>
using namespace std;
class Time             // 定义Time类
{
private:              
		int hour;
		int minute;
		int sec;
public:
	void shuru(int hour,int minute,int sec) 
	{
		this->hour = hour;
		this->minute = minute;
		this->sec = sec;
	}
	void shuchu() {
		cout << hour << ":" << minute << ":" << sec;
	}
};
int main()
{
	Time t1;           //定义t1为Time类对象
	int h, m, s;
	cout << "输入小时:";
	cin >> h;
	cout << endl << "请输入分钟:";
	cin >> m;
	cout << endl << "请输入秒钟:";
	cin >> s;
	if (h > 12 || m > 60 || s > 60)
	{
		cout << "不符合时间格式";
		return 0;
	}
	t1.shuru(h, m, s);
	t1.shuchu();
	return 0;
}