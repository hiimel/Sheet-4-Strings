// Link : https://codeforces.com/group/MWSDmqGsZm/contest/219856/problem/P

#include <bits/stdc++.h>
using namespace std;

int main() {
    string s;
    getline(cin, s);

    int count = 0;
    bool isWord = false;

    for(int i = 0; i < s.length(); i++) {
        char ch = s[i];

        if(ch >= 'a' && ch <= 'z' || ch >= 'A' && ch <= 'Z') {
            if(!isWord) {
                count++;
                isWord = true;
            }
        } else {
            isWord = false;
        }
    }

    cout << count << endl;
    return 0;
}