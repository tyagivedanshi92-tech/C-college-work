#include <iostream>
#include <cstring>
using namespace std;

int main() {
    char text[1000], substring[500];cin.getline(text,1000);cin.getline(substring,500);cout<<(strstr(text,substring)?"Present":"Not present")<<endl;
    return 0;
}
