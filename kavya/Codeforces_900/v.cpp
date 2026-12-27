#include <iostream>
using namespace std;

#define ll long long int

ll power2 (ll k) {
    ll ans = 1;
    for(ll i=1;i<=k;i++){
        ans*=2;
    }
    return ans;
}

void solve () {
    ll n;
    cin >> n;
    ll a, cnt0 = 0, cnt1 = 0;
    for(ll i=0;i<n;i++){
        cin >> a;
        if(a == 0) cnt0++; 
        if(a == 1) cnt1++; 
    }
    cout << cnt1*(power2(cnt0)) << endl;
}

int main() {
    ll t;
    cin >> t;
    while(t--) {
        solve();
    }
}