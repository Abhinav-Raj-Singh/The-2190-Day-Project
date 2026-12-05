// Problem-3
// Codeforces-2276/B

#include <bits/stdc++.h>
using namespace std;

void solve(){
    string s;
    cin >> s;
    int ans = 1 ;
    if((s.find("000") != string::npos) || 
    (s.find("111") != string::npos)){
        ans += 1;
    }
    if((s.find("010") != string::npos)|| 
    (s.find("101") != string::npos) ){
        ans += 1;
    }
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