#include <bits/stdc++.h>
using namespace std;

void solve() {
    string s;
    cin >> s;
    set<char>st;
    for(auto c:s) st.insert(c);
    if(st.size()%2 == 0) {
        cout << "CHAT WITH HER!\n" ; 
    }
    else {
        cout << "IGNORE HIM!\n" ; 
    }
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    solve();
    return 0;
}