#include <iostream>
using namespace std;

int main() {
    double principal, rate, time;
    cin >> principal >> rate >> time;
    cout << "Simple interest = " << principal * rate * time / 100.0 << endl;
    return 0;
}
