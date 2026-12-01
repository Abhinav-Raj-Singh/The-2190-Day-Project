// Problem-1
// Codeforces-1107/A

#include <bits/stdc++.h>
using namespace std;

void solve(){
    int n;
    cin >> n;
    string s;
    cin >> s;
    if((n == 1) || ((n == 2) && ((s[0] == s[1]) || s[0] > s[1]))){
        cout << "NO" << '\n';
    }
    else{
        cout << "YES" << '\n';
        cout << 2 << '\n';
        cout << s[0]-'0' << ' '<< (s.substr(1,s.size()-1)) << '\n';
    }

}

int main(){

    ios_base::sync_with_stdio(0);cin.tie(0);
    int t;
    cin >> t;
    while(t--){
        solve();
    }
    return 0;
}