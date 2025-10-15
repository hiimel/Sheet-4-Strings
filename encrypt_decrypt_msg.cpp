// Link : https://codeforces.com/group/MWSDmqGsZm/contest/219856/problem/W

#include <bits/stdc++.h>
using namespace std;

int main() {
    string original =  "abcdefghijklmnopqrstuvwxyzABCDEFGHIJKLMNOPQRSTUVWXYZ0123456789";
    string key = "PgEfTYaWGHjDAmxQqFLRpCJBownyUKZXkbvzIdshurMilNSVOtec#@_!=.+-*/";

    int Q;
    cin >> Q;

    string S;
    cin >> S;

    int index;
    int j = 0; 
    if(Q == 1) {
        for(int i = 0; i < S.length(); i++) {
        for(j = 0; j < original.length(); j++) {
            
            if(S[i] == original[j]) {
                index = j;
                break;
            }
        }
        cout << key[j];
    }

    } else {
        for(int i = 0; i < S.length(); i++) {
        for(j = 0; j < key.length(); j++) {
            
            if(S[i] == key[j]) {
                index = j;
                break;
            }
        }
        cout << original[j];
    }

    }
    
}