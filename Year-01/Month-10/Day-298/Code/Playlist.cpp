// Problem-2
// CSES-task/1141/


#include <bits/stdc++.h>
using namespace std;

void solve(){
    int n;
    cin >> n;

    vector <int> d(n);
    for(int i = 0 ; i < n ; i++){
        cin >> d[i];
    }

    map <int,int> po;
    int start =0 ;
    int ans = 0;
    for(int i = 0 ; i < n  ; i++){
        
        if(po.find(d[i]) != po.end()){
            start = max(start,po[d[i]]+1);
        }
        po[d[i]] = i;
        ans = max(ans,i-start+1);
    }
    cout << ans << '\n';
    
}

int main(){

    ios_base::sync_with_stdio(0);cin.tie(0);

    

    
        solve();
    

    return 0;
}