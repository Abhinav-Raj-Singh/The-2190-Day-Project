// Problem-4
// Codeforces-1277/B

#include <bits/stdc++.h>
using namespace std;

void solve(){
    int n;
    cin >> n;
    
    map <int,int , greater<int>> d;
    
    int even = 0;
    for(int i = 0 ; i < n ; i++){
        int a ; cin >> a;

        if(a %2 == 0){
            d[a]++;
            even++;
        }
    }

    // for(auto c : d){
    //     cout << c.first << ' ' << c.second << '\n';
    // }
    // cout << even << '\n';
    int ans = 0;
    while(d.size() != 0){
        auto it = d.begin();
        while(d.size() != 0){
            auto it = d.begin();
            int key = it->first;
            int value = it->second;

            if(key % 2 == 0){
                key /= 2;
                ans++;
                if(key % 2 == 0){
                    d[key] += value;
                    d.erase(it->first);
                }
                else{
                    even -= value;
                    d.erase(it->first);
                }
            }
            else{
                d.erase(key);
            }
            
            
            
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