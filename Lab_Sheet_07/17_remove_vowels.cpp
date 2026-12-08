#include <iostream>
#include <cctype>
using namespace std;

int main() {
    char text[1000], result[1000];cin.getline(text,1000);int j=0;for(int i=0;text[i]!='\0';++i){char c=static_cast<char>(tolower(static_cast<unsigned char>(text[i])));if(c!='a'&&c!='e'&&c!='i'&&c!='o'&&c!='u')result[j++]=text[i];}result[j]='\0';cout<<result<<endl;
    return 0;
}
