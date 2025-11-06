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
    for (int i = 0; i < n; i++) {
        bool flag = true;
        for (int j = 0; j < v2.size(); j++) {
            if (v1[i] == v2[j]) {flag = false; break;}
            }
        if (flag) {
            count++;
            v2.push_back(v1[i]);
        }

    }
    cout <<"Unique = "<< count << endl;
}
