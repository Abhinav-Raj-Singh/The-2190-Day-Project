// Problem-2
// Codeforces-problem/C

#include <bits/stdc++.h>
using namespace std;

bool pallindrome(string &s){
    string temp = s;
    reverse(temp.begin(),temp.end());

    return (s == temp);
}

bool same(string &s){
    for(char p : s){
        if(p != s[0]){
            return false;
        }
    }
    return true;
}
void solve() {
    int n, k;
    cin >> n >> k;

    string s;
    cin >> s;

    
        while(k > 0){
            if(same(s)){

                s.append(k,s.front());
                
                k = 0;
                break;
            }
            else if(pallindrome(s)){
                s += s.back();
                k--;
            }
            else{
                s.resize(s.size()/2);
                k--;
            }
        }
        cout << s << '\n';
    
}

int main() {
    ios_base::sync_with_stdio(0);
    cin.tie(0);

    int t;
    cin >> t;

    while (t--) {
        solve();
    }

    return 0;
}