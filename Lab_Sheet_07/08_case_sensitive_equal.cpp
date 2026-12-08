#include <iostream>
#include <cstring>
using namespace std;

int main() {
    char first[500],second[500];cin.getline(first,500);cin.getline(second,500);cout<<(strcmp(first,second)==0?"Equal":"Not equal")<<endl;
    return 0;
}
