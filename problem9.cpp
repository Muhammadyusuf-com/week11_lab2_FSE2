#include <iostream>
#include <vector>
using namespace std;
int main () {
    cout << "Enter the dimensions of the matrix: " << endl;
    int r, c; cin >> r >> c;
    int mx1[r][c];
    int mx2[r][c];
    int mx3[r][c];
    for (int i = 0; i < r; i++) {
        for (int j = 0; j < c; j++) {
            int x; cin >> mx1[i][j];
        }
    }
    for (int i = 0; i < r; i++) {
        for (int j = 0; j < c; j++) {
            int x; cin >> mx2[i][j];
        }
    }
    for (int i = 0; i < r; i++) {
        for (int j = 0; j < c; j++) {
            mx3[i][j] = mx2[i][j] + mx1[i][j];
        }
    }
    for (int i = 0; i < r; i++) {
        for (int j = 0; j < c; j++) {
            cout << mx3[i][j] << " ";
        }
        cout << endl;
    }


}
