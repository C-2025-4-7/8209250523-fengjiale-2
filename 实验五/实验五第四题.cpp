#include<iostream>
using namespace std;
class student {
public:
	int id;
	float score;
	student(int i, float s)
	{
		id = i;
		score = s;
	}
};
	void max2(student *m, int n)
	{
		int max1 = 0;
		for (int i=0;i < n;i++)
		{
			if (m[i].score > m[max1].score)
				max1=i;
		}
		cout << "最高成绩的学号为" << m[max1].id;
	}
int main() {
	student all[5] = {
		student(1,100),
		student(2,102),
		student(3,101),
		student(4,105),
		student(5,107)
	};
	max2(all, 5);
	return 0;
}