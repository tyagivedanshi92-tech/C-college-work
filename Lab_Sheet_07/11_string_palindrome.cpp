#include <iostream>
#include <cstring>
using namespace std;

int main() {
    char text[1000];cin.getline(text,1000);size_t length=strlen(text);bool palindrome=true;for(size_t i=0;i<length/2;++i)if(text[i]!=text[length-1-i])palindrome=false;cout<<(palindrome?"Palindrome":"Not palindrome")<<endl;
    return 0;
}
