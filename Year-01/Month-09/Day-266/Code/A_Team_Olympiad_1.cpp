// Problem-5
// Codeforces-490/A

#include <bits/stdc++.h>
using namespace std;

void solve(){
    int n;
    cin >> n;
    vector <int> d(n);
    for(int i = 0 ; i < n ; i++){
        cin >> d[i];
    }
    int p = 0 ;
    int m = 0 ;
    int pe = 0 ;
    for(int i = 0 ; i < n ; i++){
        if(d[i] == 1){
            p++;
        }
        else if(d[i] == 2){
            m++;
        }
        else{
            pe++;
        }
    }
    int r = min({p,m,pe});
    if(r == 0){
        cout << 0 << '\n';
    }
    else{
        cout << r << '\n';
        vector <pair<pair<int,int>,int>> f(r);
        for(int i = 0 ; i < n ; i++){
            for(int j = 0 ; j < r ;j++){
                if(d[i] == 1 && f[j].first.first== 0){
                    f[j].first.first = i+1;
                    break;
                }
                else if(d[i] == 2 && f[j].first.second== 0){
                    f[j].first.second = i+1;
                    break;
                }
                else if(d[i] == 3 && f[j].second == 0){
                    f[j].second = i+1;
                    break;
                }
            }
        }
        for(auto &it : f){
            cout << it.first.first << ' ' << it.first.second << ' '
            << it.second << '\n';
        }
    }
}

int main(){

    
        solve();
    
    return 0;
}