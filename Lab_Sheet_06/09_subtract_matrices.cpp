#include <iostream>
using namespace std;

int main() {
    int rows, columns; cin >> rows >> columns; if (rows < 1 || rows > 100 || columns < 1 || columns > 100) return 0; int first[100][100], second[100][100]; for (int i=0;i<rows;++i) for(int j=0;j<columns;++j) cin>>first[i][j]; for (int i=0;i<rows;++i) for(int j=0;j<columns;++j) cin>>second[i][j]; for(int i=0;i<rows;++i){for(int j=0;j<columns;++j) cout<<first[i][j]-second[i][j]<<" ";cout<<endl;}
    return 0;
}
