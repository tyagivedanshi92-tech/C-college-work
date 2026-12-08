#include <iostream>
#include <cstring>
using namespace std;

int main() {
    char sentence[1500], second[400], third[400];cin.getline(sentence,700);cin.getline(second,400);cin.getline(third,400);if(strlen(sentence)+strlen(second)+strlen(third)+2<sizeof(sentence)){strcat(sentence," ");strcat(sentence,second);strcat(sentence," ");strcat(sentence,third);cout<<sentence<<endl;}else cout<<"Sentence is too long"<<endl;
    return 0;
}
