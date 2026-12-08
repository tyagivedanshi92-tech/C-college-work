#include <iostream>
using namespace std;

int main() {
    int size; cin >> size; if (size < 1 || size > 1000) return 0; int values[1000]; for (int i = 0; i < size; ++i) cin >> values[i]; int target; cin >> target; int position = -1; for (int i = 0; i < size; ++i) if (values[i] == target) { position = i; break; } if (position >= 0) cout << "Found at index " << position << endl; else cout << "Not found" << endl;
    return 0;
}
