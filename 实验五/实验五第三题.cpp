#include <iostream>

using namespace std;
class V {
private:
	int length[3];
	int width[3];
	int height[3];
public:
	V(int* L, int* W, int* H)
	{
		for (int i = 0;i <= 2;i++)
		{
			length[i] = L[i];
			width[i] = W[i];
			height[i] = H[i];
		}
	}
	void V1() {
		for (int i = 0;i <= 2;i++)
		{
			cout << "第" << i+1 << "个长方柱的体积为";
			cout << length[i] * width[i] * height[i] << endl;
		}
	}
};
int main() {
	int a[3], b[3], c[3];
	for (int i = 0;i <= 2; i++)
	{
		cout << "请输入第" << i+1 << "个长方柱的长宽高:";
		cin >> a[i] >> b[i] >> c[i];
	}
	V abc(a, b, c);
	abc.V1();
}