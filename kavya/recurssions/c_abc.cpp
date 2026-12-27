#include <iostream>
using namespace std;

void func (string &s, string current, int i=0) {
    if(i == s.size()){
        cout << current << endl;
        return ;
    }
    func(s, current+s[i], i+1);
    func(s, current, i+1);
}

int main() {
    string s;
    cin >> s;
    func(s,"");
}