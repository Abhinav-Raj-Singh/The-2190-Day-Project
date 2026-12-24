// Problem-2(method-2)
// Codeforces-2304/problem/B

#include <bits/stdc++.h>
using namespace std;

void solve(){
    string s;
    cin >> s;
    if(s.back() == 'L'){
        cout << -1 << '\n';
        return ;
    }
    reverse(s.begin(),s.end());
    long long ans = 1;
    for(int i = 0 ; i < s.size() ; i++){
        ans += (s[i] == 'L'? 1 : (ans+1));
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