#include <iostream>
#include <cstring>
#include <cctype>
using namespace std;

int main() {
    char text[1000]; cin.getline(text,1000); int count=0; for(size_t i=0;i<strlen(text);++i){char c=static_cast<char>(tolower(static_cast<unsigned char>(text[i])));if(c=='a'||c=='e'||c=='i'||c=='o'||c=='u')++count;}cout<<"Vowels = "<<count<<endl;
    return 0;
}
