#include <iostream>
#include <iomanip>  
using namespace std;
int main() {
    const double price_per = 0.8;  
    int day = 1;                   
    int count_today = 2;           
    int total_count = 0;           
    double total_cost = 0.0;       
    while (true) {
        if (count_today > 100) {
            break;
        }
        total_count += count_today;
        total_cost += count_today * price_per;

        cout << "第" << day << "天：购买" << count_today << "个，当日花费"
            << fixed << setprecision(2) << count_today * price_per << "元" << endl;
        count_today *= 2;
        day++;
    }
    double avg_cost = total_cost / (day - 1);
    cout << "------------------------" << endl;
    cout << "总购买数量：" << total_count << "个" << endl;
    cout << "总花费：" << fixed << setprecision(2) << total_cost << "元" << endl;
    cout << "平均每天花费：" << fixed << setprecision(2) << avg_cost << "元" << endl;
    return 0;
}