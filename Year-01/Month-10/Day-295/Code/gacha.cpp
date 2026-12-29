// Problem-3
// Atcoder-abc164_c


#include <bits/stdc++.h>
using namespace std;

void solve(){
    int n;
    cin >> n;
    set <string> d;
    while(n--){
        string s;
        cin >> s;

        d.insert(s);
    }
    cout << d.size() << '\n';
    
}   

int main(){
    
    ios_base::sync_with_stdio(0);cin.tie(0);

    
        solve();
    

    return 0;
}