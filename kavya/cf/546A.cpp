#include <bits/stdc++.h>
using namespace std;

void solve() {
    int k,n,w;
    cin >> k >> n >> w;
    int ans = (w*k)*(w+1)/2 ;
    if(n > ans) cout << 0 << endl;
    else {
        ans-=n;
        cout << ans << endl;
    }
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    solve();
    return 0;
}