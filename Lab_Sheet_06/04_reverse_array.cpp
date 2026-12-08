#include <iostream>
using namespace std;
int main() {
    int size; cin >> size; if (size < 1 || size > 1000) return 0; int values[1000]; for (int i = 0; i < size; ++i) cin >> values[i]; for (int left = 0, right = size - 1; left < right; ++left, --right) { int temporary = values[left]; values[left] = values[right]; values[right] = temporary; } for (int i = 0; i < size; ++i) cout << values[i] << " "; cout << endl;
    return 0;
}
