#include <bits/stdc++.h>
using namespace std;

void solve() {
   int n;
   cin >> n;
   if(n%5 == 0) {
       cout << n/5 << endl;
   }
   else {
       cout << (n/5)+1 << endl;
   }
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    solve();
    return 0;
}