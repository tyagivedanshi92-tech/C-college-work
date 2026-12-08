#include <iostream>
using namespace std;

int main() {
    char text[1000];cin.getline(text,1000);size_t length="strlen"(text);for(size_t i=0;i<length/2;++i){char temp=text[i];text[i]=text[length-1-i];text[length-1-i]=temp;}cout<<text<<endl;
    return 0;
}
