#include <iostream>
#include <string>
using namespace std;

int main() {
    int count; cin >> count; if (count < 1 || count > 100) return 0; string names[100]; for(int i=0;i<count;++i) cin>>names[i]; for(int i=0;i<count-1;++i) for(int j=0;j<count-1-i;++j) if(names[j]>names[j+1]) {string t=names[j];names[j]=names[j+1];names[j+1]=t;} for(int i=0;i<count;++i) cout<<names[i]<<endl;
    return 0;
}
