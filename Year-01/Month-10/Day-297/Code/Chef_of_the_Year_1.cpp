// Problem-3
// Codechef-CVOTE


#include <bits/stdc++.h>
using namespace std;

void solve(){
    int n,m;
    cin >> n >> m;

    unordered_map <string,pair<string,int>>d;
    for(int i = 0 ; i < (n+m) ; i++){
        if(i < n){
            string a,b;
            cin >> a >> b;
            d[a].first = b;
        }
        else{
            string a; cin>> a;
            d[a].second++;
        }
    }

    string win = "";
    int cnt_win =0 ;
    unordered_map <string,int> e;
    for(auto c : d){
        if(c.second.second >= cnt_win){
            if(c.second.second == cnt_win){
                win = min(c.first,win);
                cnt_win = c.second.second;
                e[c.second.first] += c.second.second;
            }
            else{
                e[c.second.first] += c.second.second;
                win = c.first;
                cnt_win = c.second.second;
            }
        }else{
            e[c.second.first] += c.second.second;

        }
    }
    int value = 0;
    string country = "";
    for(auto c : e){
        if(c.second >= value){
            if(c.second == value){
                country = min(country,c.first);
                
           }
           else{
            country = c.first;
            value = c.second;
           }
        }
    }
    cout << country << '\n';
    cout << win << '\n';
}

int main(){

    ios_base::sync_with_stdio(0);cin.tie(0);

    

    
        solve();
    

    return 0;
}