// Link : https://codeforces.com/group/MWSDmqGsZm/contest/219856/problem/M
#include <bits/stdc++.h>
using namespace std;

int main() {
    string S;
    cin >> S;

    string isEqual = "hello";
    int index = 0;

    for(int i = 0; i < S.length(); i++) {

        if(S[i] == isEqual[index]) {
            index++;

            if(index == isEqual.length()) {
                break;
            }
        }
    }

    if(index == isEqual.length()) {
        cout << "YES" << endl;
    } else {
        cout << "NO" << endl;
    }

    return 0;
}
