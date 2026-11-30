// Problem-5(method-2)
// Codeforces-490/A

#include <bits/stdc++.h>
using namespace std;

void solve(){
    int n;
    cin >> n;
    vector <int> d(n);
    vector <int> p;
    vector <int> m;
    vector <int> pe;
    for(int i = 0 ; i < n ; i++){
        cin >> d[i];
        if(d[i] == 1){
            p.push_back(i+1);
        }
        else if(d[i] == 2){
            m.push_back(i+1);
        }
        else{
            pe.push_back(i+1);
        }
    }
    int ans = min({pe.size(),p.size(),m.size()});
    if(ans == 0){
        cout << ans << '\n';
        return ;
    }
    else{
        cout << ans << '\n';
        for(int i = 0 ; i < ans; i++){
            cout << p[i] << ' ' << m[i] << ' '
            << pe[i] << '\n';
        }

    }
    
}

int main(){

    
        solve();
    
    return 0;
}