// Link : https://codeforces.com/group/MWSDmqGsZm/contest/219856/problem/N

#include <bits/stdc++.h>
using namespace std;

int main() {
    int N;
    cin >> N;

    string S;
    cin >> S;

    int count = 1;
    char prev = S[0];

    for (int i = 1; i < N; i++) {

        if (S[i] != prev) {
            count++;
            prev = S[i];
        }
    }

    cout << count << endl;
    return 0;
}
