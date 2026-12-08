#include <iostream>
using namespace std;

int main() {
    int terms; cin >> terms; long long first = 0, second = 1; int index = 0; while (index < terms) { cout << first << " "; long long next = first + second; first = second; second = next; ++index; } cout << endl;
    return 0;
}
