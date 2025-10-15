// Link : https://codeforces.com/group/MWSDmqGsZm/contest/219856/problem/S  

#include <bits/stdc++.h>
using namespace std;

void fast_io() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
}

int main() {
    fast_io();

    string S;
    cin >> S;

    int balance = 0, count = 0;
    string temp = "", result = "";

    for(int i = 0; i < S.length(); i++) {
        temp += S[i];

        if(S[i] == 'R') {
            balance++;
        } else if(S[i] == 'L') {
            balance--;
        }

        if(balance == 0) {
            count++;
            result +=  temp + '\n';
            temp = "";
        }
    }

    cout << count << endl;
    cout << result;

    return 0;
}