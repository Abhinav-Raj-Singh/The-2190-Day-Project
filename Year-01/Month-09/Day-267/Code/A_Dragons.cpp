// Problem-2
// Codeforces-230/A

#include <bits/stdc++.h>
using namespace std;

void solve(){
    int s,n;
    cin >> s >> n;
    
    vector <pair<int,int>> d;
    for(int i = 0 ; i < n ; i++){
        int a,b;
        cin >> a >> b;
        d.push_back({a,b});
    }
    sort(d.begin(),d.end());
    for(int i = 0 ; i < n ; i++){
        if(s > d[i].first){
            s += d[i].second;
        }
        else{
            cout << "NO" << '\n';
            return;
        }
    }
    
    cout << "YES" << '\n';
    
}

int main(){

    ios_base::sync_with_stdio(0);cin.tie(0);
   
        solve();
    
    return 0;
}