#include <bits/stdc++.h>
using namespace std;

#define ll long long int 

void solve() {
    string s;
    cin >> s;
    int n = s.size();
    if(s[0] == s[n-1]){
        cout << s << endl;
    }
    else {
        if(s[0] == 'a') s[0] = 'b';
        else s[0] = 'a';
        cout << s << endl;
    }
}

int main() {
    ll t;
    cin >> t;
    while(t--){
        solve();
    }
}