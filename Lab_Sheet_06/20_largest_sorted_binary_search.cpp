#include <iostream>
using namespace std;

int main() {
    int size;cin>>size;if(size<1||size>1000)return 0;int values[1000];for(int i=0;i<size;++i)cin>>values[i];int left=0,right=size-1;while(left<right){int middle=left+(right-left+1)/2;if(values[middle]>values[middle-1])left=middle;else right=middle-1;}cout<<"Largest element = "<<values[size-1]<<endl;
    return 0;
}
