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
    int ind = 0, mx = v1[0];
    for (int i = 1; i < n; i++) {
        if (v1[i] > mx) {mx = v1[i]; ind = i;};
    }
    cout << "Index = " <<ind <<  endl;

}
