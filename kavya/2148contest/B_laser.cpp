#include <bits/stdc++.h>
using namespace std;

void solve() {
    int n,m,x,y;
    cin >> n >> m >> x >> y;
    int a[n];
    int b[m];
    for(int i=0;i<n;i++) {
        cin >> a[i];
    }
    for(int i=0;i<m;i++) {
        cin >> b[i];
    }
    cout << n+m << endl;
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int t;
    cin >> t;
    while(t--) {
        solve();
    }
    return 0;
}