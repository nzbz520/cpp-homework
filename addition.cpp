// addition.cpp —— 第二次提交新增：两个整数求和
#include <iostream>
using namespace std;

int add(int x, int y) {
    return x + y;
}

int main() {
    int a, b;
    cout << "请输入两个整数: ";
    cin >> a >> b;
    cout << a << " + " << b << " = " << add(a, b) << endl;
    return 0;
}
