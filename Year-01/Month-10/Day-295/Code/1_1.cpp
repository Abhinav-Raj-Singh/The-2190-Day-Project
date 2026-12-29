// Problem-2
// Codeforces-1551/problem/B1


#include <bits/stdc++.h>
using namespace std;

void solve(){
    string s;
    cin >> s;

    map <char,int> d;
    for(int i = 0 ;i < s.size() ; i++){
        d[s[i]]++;
    }
    int r = 0;
    int g = 0;
    int cnt = 0;
    for(auto p: d){
        if(p.second >= 2){
            r++;
            g++;
        }
        else{
            if(cnt % 2 == 0){
            r += p.second;
            cnt++;
            }
            else{
                g += p.second;
                cnt++;
            }
        }
    }
    cout << (min(r,g)) << '\n';
    
    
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