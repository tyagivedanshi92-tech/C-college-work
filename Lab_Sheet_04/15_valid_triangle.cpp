 #include <iostream>
using namespace std;

int main() {
    double firstSide, secondSide, thirdSide; cin >> firstSide >> secondSide >> thirdSide;
    if (firstSide > 0 && secondSide > 0 && thirdSide > 0 && firstSide + secondSide > thirdSide && firstSide + thirdSide > secondSide && secondSide + thirdSide > firstSide) cout << "Valid triangle" << endl; else cout << "Invalid triangle" << endl;
    return 0;
}
