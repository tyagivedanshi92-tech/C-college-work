#include <iostream>
#include <cstring>
using namespace std;

int main() {
    int count;cin>>count;cin.ignore(10000,'\n');if(count<1||count>100)return 0;char names[100][200];for(int i=0;i<count;++i)cin.getline(names[i],200);for(int i=0;i<count-1;++i)for(int j=0;j<count-1-i;++j)if(strcmp(names[j],names[j+1])>0){char temp[200];strcpy(temp,names[j]);strcpy(names[j],names[j+1]);strcpy(names[j+1],temp);}for(int i=0;i<count;++i)cout<<names[i]<<endl;
    return 0;
}
