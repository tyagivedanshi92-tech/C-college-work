#include <iostream>
#include <cstring>
using namespace std;

int main() {
    char first[1000], second[500];cin.getline(first,1000);cin.getline(second,500);if(strlen(first)+strlen(second)<sizeof(first)){strcat(first,second);cout<<first<<endl;}else cout<<"Combined string is too long"<<endl;
    return 0;
}
