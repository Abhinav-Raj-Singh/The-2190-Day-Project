// Problem-1
// Codeforces-181/A

#include <bits/stdc++.h>
using namespace std;

void solve(){
    int n , m;
    cin >> n >> m;

    vector <pair <int,int>> d;
    for(int i = 0 ; i < n ; i++){ 
        for(int j = 0 ; j < m ; j++){
            char a;
            cin >> a;

            if(a == '*'){
                d.push_back({i,j});
            }
        }
    }

    sort(d.begin(),d.end());
    

    if(d[0].first != d[1].first && d[0].second == d[2].second){
        cout << d[0].first+1 << ' ' << d[1].second+1 << '\n';
        // cout << "First" << '\n';
    }
    
    else if(d[0].first != d[1].first){
        cout << d[0].first+1 << ' ' << d.back().second+1 << '\n';
        // cout << "Second" << '\n';
    }
    else if(d[0].second != d[2].second){
        cout << d[2].first+1 << ' ' << d[0].second+1 << '\n';
        // cout << "Third" << '\n';
    }
    
    else{
        cout << d[2].first+1 << ' ' << d[1].second+1;
        // cout << "Fourth" << '\n';
    }

    
}

int main(){

    ios_base::sync_with_stdio(0);cin.tie(0);
    
    

    
        solve();
    

    return 0;
}