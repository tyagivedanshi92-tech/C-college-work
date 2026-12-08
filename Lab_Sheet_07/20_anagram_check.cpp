#include <iostream>
#include <cctype>
using namespace std;

int main() {
    char first[1000],second[1000];cin.getline(first,1000);cin.getline(second,1000);int counts[256]={};for(int i=0;first[i]!='\0';++i)if(!isspace(static_cast<unsigned char>(first[i])))++counts[tolower(static_cast<unsigned char>(first[i]))];for(int i=0;second[i]!='\0';++i)if(!isspace(static_cast<unsigned char>(second[i])))--counts[tolower(static_cast<unsigned char>(second[i]))];bool anagram=true;for(int i=0;i<256;++i)if(counts[i]!=0)anagram=false;cout<<(anagram?"Anagrams":"Not anagrams")<<endl;
    return 0;
}
