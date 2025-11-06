#include <iostream>
#include <vector>
using namespace std;

bool isMagic(int mx[][1000], int n) {
    int column = 0, row = 0, diagonal2 = 0, diagonal1 = 0;

    for (int i = 0; i < n; i++) {
        int sum_column = 0;
        for (int j = 0; j < n; j++) {
            sum_column += mx[j][i];
        }
        if (i == 0){column = sum_column;}
        else if (column != sum_column) {return false;}
    }

    for (int i = 0; i < n; i++) {
        int sum_row = 0;
        for (int j = 0; j < n; j++) {
            sum_row += mx[i][j];
        }
        if (i == 0){row = sum_row;}
        else if (row != sum_row) {return false;}
    }

    for (int i = 0; i < n; i++) {
        diagonal1 += mx[i][i];
    }
    int k = n-1;
    for (int i = 0; i < n; i++) {
        diagonal2 += mx[i][k];
        k--;
    }
    if (diagonal2 == diagonal1 && diagonal1 == column && column==row) {return true;}
    return false;
}

int main () {
    cout << "Enter the dimension of the square matrix: " << endl;
    int n; cin >> n;
    int mx[n][1000];
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            int x; cin >> mx[i][j];
        }
    }
    if (isMagic(mx, n)){cout << "Magic" << endl;}
    else {cout << "Not Magic" << endl;}

}
