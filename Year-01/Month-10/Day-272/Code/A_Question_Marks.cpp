// Problem-1(method-2)
// Codeforces-1993/A

#include <bits/stdc++.h>
using namespace std;

void solve(){
    int n;
    cin >> n;
    
    string s;
    cin >> s;

    vector <int> d(4);

    for(int i = 0 ; i < s.size() ; i++){
        if(s[i] != '?'){
        d[s[i]-'A']++;
        }
    }
    int ans = 0;
    ans += min(n,d[0]);
    ans += min(n,d[1]);
    ans += min(n,d[2]);
    ans += min(n,d[3]);

    cout << ans << '\n';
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