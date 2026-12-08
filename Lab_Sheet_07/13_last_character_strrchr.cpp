#include <iostream>
#include <cstring>
using namespace std;

int main() {
    char text[1000], target;cin.getline(text,1000);cin>>target;char* position=strrchr(text,target);if(position)cout<<"Index = "<<position-text<<endl;else cout<<"Character not found"<<endl;
    return 0;
}
