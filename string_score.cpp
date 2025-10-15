// Link : https://codeforces.com/group/MWSDmqGsZm/contest/219856/problem/R

#include <bits/stdc++.h>
using namespace std;

void fast_io() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
}

int main() {
    fast_io();

    int size;
    cin >> size;

    string S;
    cin >> S;

    int score = 0;
    for(int i = 0; i < S.size(); i++) {
        char ch = S[i];
        switch (ch) {
            case 'V': 
            score += 5;
            break;

            case 'W':
            score += 2;
            break;

            case 'Z':
            if(i != S.size() - 1) {
                if(S[i + 1] == 'W') {
                    score /= 2;
                    S[i + 1] = '0';
                } else if(S[i + 1] == 'V') {
                    score /= 5;
                    S[i + 1] = '0';
                }
            }

            break;

            case 'Y':
            if(i != S.size() - 1) {
                S.push_back(S[i + 1]);
                S[i + 1] = '0';
            }
            
            break;

            case 'X':
            S[i + 1] = '0';
        }
    }

    cout << score << endl;
    return 0;
}
