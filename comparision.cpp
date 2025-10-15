// Link : https://codeforces.com/group/MWSDmqGsZm/contest/219856/problem/X

#include <bits/stdc++.h>
using namespace std;

int main() {
    string S;
    cin >> S;

    string X, Y; 
    string myString = S;

    string smallestString = S;

    for(int i = 0; i < S.length() - 1; i++) {
        X += S[i];
        myString.erase(0, 1);
        Y = myString;

        sort(X.begin(), X.end());
        sort(Y.begin(), Y.end());

        smallestString = min(smallestString, X + Y);
    }

    cout << smallestString << endl;

return 0;
}