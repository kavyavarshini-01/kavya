#include <bits/stdc++.h>
using namespace std;

#define ll long long int

void solve() {
    ll a,b,c;
    cin >> a >> b >> c;
    ll k = (a+c)/2;
    if(k%b == 0) cout << "YES\n";
    else cout << "NO\n";
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    ll t;
    cin >> t;
    while(t--){
        solve();
    }

    return 0;
}