#include <iostream>
using namespace std;

int main() {
    int rowsA, columnsA, rowsB, columnsB; cin >> rowsA >> columnsA >> rowsB >> columnsB; if (rowsA<1||rowsA>50||columnsA<1||columnsA>50||rowsB<1||rowsB>50||columnsB<1||columnsB>50||columnsA!=rowsB) { cout<<"Invalid dimensions"<<endl; return 0; } int a[50][50], b[50][50], result[50][50]={}; for(int i=0;i<rowsA;++i) for(int j=0;j<columnsA;++j) cin>>a[i][j]; for(int i=0;i<rowsB;++i) for(int j=0;j<columnsB;++j) cin>>b[i][j]; for(int i=0;i<rowsA;++i) for(int j=0;j<columnsB;++j) for(int k=0;k<columnsA;++k) result[i][j]+=a[i][k]*b[k][j]; for(int i=0;i<rowsA;++i){for(int j=0;j<columnsB;++j) cout<<result[i][j]<<" ";cout<<endl;}
    return 0;
}
