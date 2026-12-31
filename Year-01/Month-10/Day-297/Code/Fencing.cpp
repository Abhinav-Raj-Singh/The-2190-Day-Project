// Problem-2
// Codechef-FENCE


#include <bits/stdc++.h>
using namespace std;

void solve(){
    int n,m,k;
    cin >> n >> m >> k;

    set <pair<int,int>> d;
    for(int i = 0 ; i < k ; i++){
        int a,b;    
        cin >> a >> b;
        d.insert({a,b});
    }

    long long size = k*4;
    for(auto [r,c] : d){
        if(d.contains({r+1,c})){
            size--;
        }
        if(d.contains({r-1,c})){
            size--;
        }
        if(d.contains({r,c-1})){
            size--;
        }
        if(d.contains({r,c+1})){
            size--;
        }
    }
    cout << size << '\n';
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