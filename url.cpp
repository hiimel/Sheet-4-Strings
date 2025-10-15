// Link : https://codeforces.com/group/MWSDmqGsZm/contest/219856/problem/T

#include <bits/stdc++.h>
using namespace std;

void fast_io() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
}

int main() {
    fast_io();

    string url;
    cin >> url;

    for(int i = 0; i < url.size(); i++) {
        if(url[i] == '?') {
            i++;
            for(int j = i; j <url.size(); j++) {
                if(url[j] == '=') {
                    cout << ": ";
                    continue;
                }

                if(url[j] == '&') {
                    cout << endl;
                    continue;
                }

                cout << url[j];
            }

            break;
        }
    }

    return 0;
}