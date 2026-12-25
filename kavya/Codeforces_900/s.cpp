#include <bits/stdc++.h>
using namespace std;

#define ll long long int 

void solve() {
    ll x,n;
    cin >> x >> n;
    if (n%4 == 0) {
        cout << x << endl;
    }
    else if (n%4 == 1){ 
        if(x%2 == 0) {
            cout << x-n << endl;
        }
        else {
            cout << x+n << endl;
        }
    }
    else if (n%4 == 2){ 
        if(x%2 == 0) {
            cout << x+1 << endl;
        }
        else {
            cout << x-1 << endl;
        }
    }
    else if (n%4 == 3){ 
        if(x%2 == 0) {
            cout << x+n+1 << endl;
        }
        else {
            cout << x-n-1 << endl;
        }
    }
}

int main() {
    ll t;
    cin >> t;
    while(t--){
        solve();
    }
}