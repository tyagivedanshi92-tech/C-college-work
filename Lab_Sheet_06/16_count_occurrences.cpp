#include <iostream>
using namespace std;

int main() {
    int size;cin>>size;if(size<1||size>1000)return 0;int values[1000];for(int i=0;i<size;++i)cin>>values[i];int target;cin>>target;int count=0;for(int i=0;i<size;++i)if(values[i]==target)++count;cout<<"Occurrences = "<<count<<endl;
    return 0;
}
