#include <iostream>
#include <cstring>
using namespace std;

int main() {
    char source[500],destination[6];cin.getline(source,500);strncpy(destination,source,5);destination[5]='\0';cout<<destination<<endl;
    return 0;
}
