#include <iostream>
#include <cstring>
using namespace std;

int main() {
    char firstName[300], lastName[300], fullName[650];cin.getline(firstName,300);cin.getline(lastName,300);strcpy(fullName,firstName);strcat(fullName," ");strcat(fullName,lastName);cout<<fullName<<endl;
    return 0;
}
