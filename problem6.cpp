#include <iostream>
#include <vector>
using namespace std;
int main () {
    vector <int> v1;
    int n; cin >> n;
    for (int i = 0; i < n; i++) {
        int x; cin >> x;
        v1.push_back(x);
    }
    bool flag = true;
    for (int i = 1; i < v1.size(); i++) {
        if (v1[i] < v1[i-1]){flag = false;}
    }
    if (flag) {
        cout << "Sorted" << endl;
    }
    else {cout << "Not sorted" << endl;}

}
