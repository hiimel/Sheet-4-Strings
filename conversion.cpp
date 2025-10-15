// Link : https://codeforces.com/group/MWSDmqGsZm/contest/219856/problem/G

#include <bits/stdc++.h>
using namespace std;

int main() {
    string S;
    getline(cin, S);

    for(int i = 0; i < S.length(); i++) {
        if(S[i] == ',') {
            S[i] = ' ';
        } else if(S[i] >= 'A' && S[i] <= 'Z') {
            S[i] += 32;
        } else if(S[i] >= 'a' && S[i] <= 'z') {
            S[i] -= 32;
        }
    }

    cout << S << endl;
    return 0;
}