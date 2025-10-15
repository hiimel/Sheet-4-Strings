// Link : https://codeforces.com/group/MWSDmqGsZm/contest/219856/problem/U

#include <bits/stdc++.h>
using namespace std;

int main() {
    string S;
    cin >> S;

    int e = 0, g = 0, y = 0;
    int p = 0, t = 0;

    for(int i = 0; i < S.length(); i++) {
        if(S[i] == 'E' || S[i] == 'e') {
            e++;
        } else if(S[i] == 'G' || S[i] == 'g') {
            g++;
        } else if(S[i] == 'Y' || S[i] == 'y') {
            y++;
        } else if(S[i] == 'P' || S[i] == 'p') {
            p++;
        } else if(S[i] == 'T' || S[i] == 't') {
            t++;
        }
    }

    int min1 = min(e, g);
    int min2 = min(y, p);
    int min3 = min(min1, min2);

    cout << min(min3, t) << endl;
    return 0;
}