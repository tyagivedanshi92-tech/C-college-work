#include <iostream>
using namespace std;

int main() {
    int size; cin >> size; if (size < 1 || size > 1000) return 0; int values[1000]; for (int i = 0; i < size; ++i) cin >> values[i]; int maximum = values[0], minimum = values[0]; for (int i = 1; i < size; ++i) { if (values[i] > maximum) maximum = values[i]; if (values[i] < minimum) minimum = values[i]; } cout << "Maximum = " << maximum << endl << "Minimum = " << minimum << endl;
    return 0;
}
