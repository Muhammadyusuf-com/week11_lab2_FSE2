#include <iostream>
#include <vector>
using namespace std;
int main () {
    vector<int> v1;
    vector<int> v2;
    vector<int> v3;
    int n; cin >> n;
    for (int i = 0; i < n; i++) {
        int x; cin >> x;
        v1.push_back(x);
    }
    for (int i = 0; i < n; i++) {
        int x; cin >> x;
        v2.push_back(x);
    }
    for (int i = 0; i < n; i++) {
        v3.push_back(v1[i]+v2[i]);
    }
    for (int i = 0; i < n; i++) {
        cout << v3[i] << " ";
    }
}
