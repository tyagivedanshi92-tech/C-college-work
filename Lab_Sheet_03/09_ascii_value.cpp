#include <iostream>
using namespace std;

int main() {
    char character;
    cin >> character;
    cout << "ASCII value = " << static_cast<int>(static_cast<unsigned char>(character)) << endl;
    return 0;
}
