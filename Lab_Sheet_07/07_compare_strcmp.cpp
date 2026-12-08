#include <iostream>
#include <cstring>
using namespace std;

int main() {
    char first[500],second[500];cin.getline(first,500);cin.getline(second,500);int result=strcmp(first,second);if(result==0)cout<<"Strings are equal";else if(result<0)cout<<"First string comes before second";else cout<<"First string comes after second";cout<<endl;
    return 0;
}
