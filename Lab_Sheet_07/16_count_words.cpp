#include <iostream>
#include <cstring>
#include <cctype>
using namespace std;

int main() {
    char text[1000];cin.getline(text,1000);int words=0;bool inWord=false;for(size_t i=0;i<strlen(text);++i){if(isspace(static_cast<unsigned char>(text[i])))inWord=false;else if(!inWord){++words;inWord=true;}}cout<<"Words = "<<words<<endl;
    return 0;
}
