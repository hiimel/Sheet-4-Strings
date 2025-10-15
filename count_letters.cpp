// Link : https://codeforces.com/group/MWSDmqGsZm/contest/219856/problem/J

#include <bits/stdc++.h>
using namespace std;

int main() {
    string S;
    cin >> S;

    int count[26];
    for(int i = 0; i < 26; i++) {
        count[i] = 0;
    }

    for(int i = 0; i < S.length(); i++) {
        char c = S[i];

        if(c >= 'a' && c <= 'z') {
            count[c - 'a']++;
        }
    }

    for(int i = 0; i < 26; i++) {

        if(count[i] > 0) {
            char c = 'a' + i;
            cout << c <<" : " << count[i]  << endl;
        }
    }

    return 0;
}