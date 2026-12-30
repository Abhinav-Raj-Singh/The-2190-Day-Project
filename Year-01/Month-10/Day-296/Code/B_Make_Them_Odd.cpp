// Problem-4(method-2)
// Codeforces-1277/B

#include <bits/stdc++.h>
using namespace std;

void solve(){
    int n;
    cin >> n;
    set <int> d;
    for(int i= 0 ;i < n ; i++){
        int a;
        cin >> a;
        d.insert(a);
    }

    long long ans = 0;
    while(d.size() != 0){
        auto it = d.rbegin();
        int m = *it;
        d.erase(m);
        if(m % 2 == 0 ){
            m /= 2;
            d.insert(m);
            ans++;
        }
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