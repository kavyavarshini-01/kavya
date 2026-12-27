#include <iostream>
using namespace std;

void func (string &s, int i=0) {
    if(i == s.size()) {
        cout << s << endl;
        return ;
    }
    for(int j=i;j<s.size();j++) {
        swap(s[i],s[j]);
        func(s, i+1);
        swap(s[i],s[j]);
    }
}

int main() {
    string s;
    cin >> s;
    func(s);
}