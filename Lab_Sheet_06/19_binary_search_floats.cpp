#include <iostream>
using namespace std;

int main() {
    int size;cin>>size;if(size<1||size>1000)return 0;double values[1000];for(int i=0;i<size;++i)cin>>values[i];int target;cin>>target;int left=0,right=size-1;bool found=false;while(left<=right){int middle=left+(right-left)/2;if(values[middle]==target){found=true;break;}else if(values[middle]<target)left=middle+1;else right=middle-1;}cout<<(found?"Found":"Not found")<<endl;
    return 0;
}
