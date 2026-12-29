// Problem-4
// Codeforces-637/B


#include <bits/stdc++.h>
using namespace std;

void solve(){
   int n;
   cin >> n;

    int i = 0;
    unordered_map <string,int> m;
    int cnt = n;
    while(n--){
        string s;
        cin >> s;

        m[s] = cnt-i;
        
        i++;
    }

    vector <pair<int,string>> d;
    
    for(auto r : m){
        d.push_back({r.second,r.first});
    }
    sort(d.begin(),d.end());
    for(auto c : d){
        cout << c.second << '\n';
    }

    

   
    
}   

int main(){
    
    ios_base::sync_with_stdio(0);cin.tie(0);

    
        solve();
    

    return 0;
}