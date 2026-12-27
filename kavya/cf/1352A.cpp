#include <bits/stdc++.h>
using namespace std;

void solve() {
    int n;
    cin >> n;
    
    vector<int>v;
    int k = 1;
    while(n!=0) {
        int r = n%10 ;
        int g = r*k;
        if(g > 0) v.push_back(g);
        k*=10;
        n/=10;
    }
    cout << v.size() << endl;
    for(int i=0;i<v.size();i++) {
        cout << v[i] << " ";
    }
    cout << endl;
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