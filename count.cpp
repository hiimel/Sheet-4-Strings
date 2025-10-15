// Link : https://codeforces.com/group/MWSDmqGsZm/contest/219856/problem/E

#include <bits/stdc++.h>
using namespace std;

int main() {
    string S;
    cin >> S;

    long long sum = 0;
    for(int i = 0; i < S.length(); i++) {
        sum += S[i] - '0';
    }

    cout << sum << endl;
    return 0;
}