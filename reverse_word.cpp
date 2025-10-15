// Link : https://codeforces.com/group/MWSDmqGsZm/contest/219856/problem/Q

#include <bits/stdc++.h>
using namespace std;

int main() {
    string S;
    getline(cin, S);

    int n = S.length();
    int start = 0;

    for(int i = 0; i <= n; i++) {

        if(i == n || S[i] == ' ') {
            int left = start;
            int right = i - 1;

            while(left < right) {
                swap(S[left], S[right]);
                left++;
                right--;
            }

            start = i + 1;
        }
    }

    cout << S << endl;
    return 0;
}