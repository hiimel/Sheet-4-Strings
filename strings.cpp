// Link : https://codeforces.com/group/MWSDmqGsZm/contest/219856/problem/D

#include <bits/stdc++.h>
using namespace std;

int main() {
    string A, B;
    cin >> A >> B;

    cout << A.size() << " " << B.size() << endl;
    cout << A + B << endl;

    swap(A[0], B[0]);
    cout << A << " " << B << endl;

    return 0;
}
