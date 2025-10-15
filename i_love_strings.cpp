// Link : https://codeforces.com/group/MWSDmqGsZm/contest/219856/problem/K

#include <bits/stdc++.h>
using namespace std;

int main() {
    int N;
    cin >> N;
    
    while (N--) {
        string S, T;
        cin >> S >> T;

        string result = "";
        int maxLen = max(S.length(), T.length());

        for (int i = 0; i < maxLen; ++i) {
            
            if (i < S.length()) {
                result += S[i];
            }
            if (i < T.length()) {
                result += T[i];
            }
        }

        cout << result << endl;
    }

    return 0;
}
