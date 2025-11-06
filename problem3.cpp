#include <iostream>
#include <vector>
using namespace std;
int main () {
    vector <int> v1;
    int even=0, odd=0;
    while (true) {
        int x; cin >> x;
        if (x < 0){break;}
        v1.push_back(x);
    }
    for (int i = 0; i < v1.size(); i++) {
        if (v1[i] % 2 == 0) even++;
        else odd++;
    }
    cout <<"even = " <<even << " " <<"odd = "<< odd << endl;
}
