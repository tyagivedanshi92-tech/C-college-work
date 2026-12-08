#include <iostream>
#include <cctype>
using namespace std;

int main() {
    char character; cin >> character;
    char lowerCharacter = static_cast<char>(tolower(static_cast<unsigned char>(character)));
    if (lowerCharacter >= 'a' && lowerCharacter <= 'z') {
        if (lowerCharacter == 'a' || lowerCharacter == 'e' || lowerCharacter == 'i' || lowerCharacter == 'o' || lowerCharacter == 'u') cout << "Vowel" << endl;
        else cout << "Consonant" << endl;
    } else cout << "Not an alphabetic character" << endl;
    return 0;
}
