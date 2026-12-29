// Problem-1(method-2)
// Codeforces-1950/C


#include <bits/stdc++.h>
using namespace std;

void solve(){
    int h,m ; char c;
    cin >> h >> c >>  m; 
    string am = (h < 12 ? "AM": "PM");
    h = (h% 12 ? h%12 : 12);
    cout << (h < 10 ? "0" : "") << (h) << c << (m < 10 ? "0":"") << (m) << ' ' << am << '\n';
    
    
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