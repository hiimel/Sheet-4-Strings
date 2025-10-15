// Link : https://codeforces.com/group/MWSDmqGsZm/contest/219856/problem/F

#include <bits/stdc++.h>
using namespace std;

int main() {
    int T;
    cin >> T;

    for(int i = 0; i < T; i++) {
        string S;
        cin >> S;

        int length = S.length();
        if(length <= 10) {
            cout << S << endl;
        } else {
            cout << S[0] << (length - 2) << S[length - 1] << endl;
        }
    }

    return 0;
}