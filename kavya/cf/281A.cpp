#include <bits/stdc++.h>
using namespace std;

void solve() {
    string s;
    cin >> s;
    s[0] = toupper(static_cast<unsigned char>(s[0]));
    cout << s << endl;
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    solve();
    return 0;
}