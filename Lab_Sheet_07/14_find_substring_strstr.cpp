#include <iostream>
#include <cstring>
using namespace std;

int main() {
    char text[1000], substring[500];cin.getline(text,1000);cin.getline(substring,500);char* position=strstr(text,substring);if(position)cout<<"Found at index "<<position-text<<endl;else cout<<"Substring not found"<<endl;
    return 0;
}
