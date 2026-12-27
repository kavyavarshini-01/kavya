#include <bits/stdc++.h>
using namespace std;

#define ll long long int 

ll func (char f, char s, string &k) {
    ll n = (int)k.size();
    ll j = -1;
    for(ll in = (n-1); in >= 0; in--) {
        if(k[in] == s) {
            j = in;
            break;
        } 
    }
    if(j == -1) return INT_MAX;

    ll i = -1;
    for(ll in = j-1; in >= 0; in--) {
        if(k[in] == f) {
            i = in;
            break;
        }
    }
    if(i == -1) return INT_MAX;

    return (n-1-j)+(j-1-i);
}

void solve () {
    string s;
    cin >> s;
    ll ans = INT_MAX;
    ans = min(ans,func('0','0',s));
    ans = min(ans,func('5','0',s));
    ans = min(ans,func('2','5',s));
    ans = min(ans,func('7','5',s));
    cout << ans << endl;
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    ll t;
    cin >> t;
    while(t--) {
        solve();
    }
    return 0;
}