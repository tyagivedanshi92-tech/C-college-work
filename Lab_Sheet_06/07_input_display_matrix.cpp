#include <iostream>
using namespace std;

int main() {
    int rows, columns; cin >> rows >> columns; if (rows < 1 || rows > 100 || columns < 1 || columns > 100) return 0; int matrix[100][100]; for (int i = 0; i < rows; ++i) for (int j = 0; j < columns; ++j) cin >> matrix[i][j]; for (int i = 0; i < rows; ++i) { for (int j = 0; j < columns; ++j) cout << matrix[i][j] << " "; cout << endl; }
    return 0;
}
