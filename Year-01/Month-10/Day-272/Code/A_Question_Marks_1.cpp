// Problem-1
// Codeforces-1993/A

#include <bits/stdc++.h>
using namespace std;

void solve(){
    int n;
    cin >> n;
    
    string s;
    cin >> s;

    int a = count(s.begin(),s.end(),'A');
    int b = count(s.begin(),s.end(),'B');
    int c = count(s.begin(),s.end(),'C');
    int d = count(s.begin(),s.end(),'D');

    int ans = 0;

    ans += (a <= n ? a : n);
    ans += (b <= n ? b : n);
    ans += (c <= n ? c : n);
    ans += (d <= n ? d : n);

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