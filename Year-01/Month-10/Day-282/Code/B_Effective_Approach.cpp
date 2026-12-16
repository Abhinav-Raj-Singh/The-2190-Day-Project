// Problem-2
// Codeforces-227/B

#include <bits/stdc++.h>
using namespace std;




void solve(){
    int n;
    cin >> n;

    unordered_map <int,int> comparison;

    for(int i = 0 ; i < n ; i++){
        int a ;
        cin >> a;

        comparison.insert({a,i+1});
    }

    int m;
    cin >> m;
    
    long long v =0;
    long long p =0;

    while(m--){
        int q;
        cin >> q;

        auto r = comparison.find(q);
        int z = r->second;
        
        v += z;
        p += n-z+1;
    }

    cout << v << ' ' << p << '\n';

}

int main(){

    ios_base::sync_with_stdio(0);cin.tie(0);

    
        solve();

    return 0; 
}