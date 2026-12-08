#include <iostream>
using namespace std;

int main() {
    int size; cin >> size; if (size < 1 || size > 1000) { cout << "Invalid size" << endl; } else { int values[1000]; for (int i = 0; i < size; ++i) cin >> values[i]; for (int i = 0; i < size; ++i) cout << values[i] << " "; cout << endl; }
    return 0;
}
