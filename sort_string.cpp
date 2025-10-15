// Link : https://codeforces.com/group/MWSDmqGsZm/contest/219856/problem/O

#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int N;
    cin >> N;

    int freq[26] = {0};
    char c;

    for (int i = 0; i < N; i++) {
        cin >> c;           
        freq[c - 'a']++;    
    }

    for (int i = 0; i < 26; i++) {
        for (int j = 0; j < freq[i]; j++) {
            cout << char('a' + i);
        }
    }
    cout << endl;

    return 0;
}

