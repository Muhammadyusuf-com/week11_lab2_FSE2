#include <iostream>
#include <vector>
using namespace std;
int main () {
    vector<int> v1;
    vector<int> v2;
    int n, count = 0; cin >> n;
    for (int i = 0; i < n; i++) {
        int x; cin >> x;
        v1.push_back(x);
    }
    v2.push_back(v1[0]);
    for (int i = 1; i < n; i++) {
        if (v1[i] != v1[i-1]) {
            v2.push_back(v1[i]);
        }
    }
    for (int x: v2){ cout << x << " "; }
    return 0;
}