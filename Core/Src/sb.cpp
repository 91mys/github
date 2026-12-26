#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    // 1. 打印一个 5 层金字塔
    cout << "===== 金字塔 =====" << endl;
    for (int i = 1; i <= 5; i++) {
        for (int s = 0; s < 5 - i; s++) cout << " ";     // 前导空格
        for (int j = 0; j < 2 * i - 1; j++) cout << "*"; // 星星
        cout << endl;
    }

    cout << endl;

    // 2. 打印九九乘法表
    cout << "===== 九九乘法表 =====" << endl;
    for (int i = 1; i <= 9; i++) {
        for (int j = 1; j <= i; j++) {
            cout << j << "x" << i << "=" << setw(2) << i * j << "  ";
        }
        cout << endl;
    }

    return 0;
}
