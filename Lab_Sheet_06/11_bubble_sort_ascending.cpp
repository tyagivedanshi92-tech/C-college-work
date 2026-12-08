#include <iostream>
using namespace std;

int main() {
    int size; cin >> size; if (size < 1 || size > 1000) return 0; int values[1000]; for(int i=0;i<size;++i) cin>>values[i]; for(int i=0;i<size-1;++i) for(int j=0;j<size-1-i;++j) if(values[j]>values[j+1]) {int t=values[j];values[j]=values[j+1];values[j+1]=t;} for(int i=0;i<size;++i) cout<<values[i]<<" "; cout<<endl;
    return 0;
}
