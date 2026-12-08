#include <iostream>
using namespace std;

int main() {
    int size; cin >> size; if(size<1||size>1000)return 0; int values[1000]; for(int i=0;i<size;++i)cin>>values[i]; int target;cin>>target; int left=0,right=size-1,position=-1;while(left<=right){int middle=left+(right-left)/2;if(values[middle]==target){position=middle;break;}if(values[middle]<target)left=middle+1;else right=middle-1;}if(position>=0)cout<<"Found at index "<<position<<endl;else cout<<"Not found"<<endl;
    return 0;
}
