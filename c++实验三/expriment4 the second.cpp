#include<iostream>
using namespace std;
void bubbleSort(double list[],int listsize){
	bool changed = true;
	do
	{
		changed = false;
		for (int j = 0; j < listsize-1; j++)
			if (list[j] > list[j + 1])
			{
				double temp = list[j];
				list[j] = list[j + 1];
				list[j + 1] = temp;
				changed = true;
			}
	} while (changed);
}
void printArray(double arr[], int size) {
	for (int i = 0;i < size;i++) {
		cout << arr[i] << " ";


	}cout << endl;
}
int main() {
	const int a = 10;
	double arr[10];
	cout << "请输入十个双精度数字" << endl;
	for (int i = 0;i < 10;i++) {
		cin >> arr[i];
	}cout << "排序前的数组：";
	printArray(arr, a);
	bubbleSort(arr, a);
	cout << "排序后的数列:";
	printArray(arr, a);
	return 0;

}