// Link : https://codeforces.com/group/MWSDmqGsZm/contest/219856/problem/I

#include <bits/stdc++.h>
using namespace std;

int main() {
    string S;
    cin >> S;

    string original = S;
    reverse(original.begin(), original.end());

    if(S == original) {
        cout << "YES" << endl;
    } else {
        cout << "NO" << endl;
    }
    
    return 0;
}