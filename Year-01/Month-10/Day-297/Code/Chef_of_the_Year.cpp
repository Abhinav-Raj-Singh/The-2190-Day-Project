// Problem-3(method-2)
// Codechef-CVOTE


#include <bits/stdc++.h>
using namespace std;

void solve(){
    int n,m;
    cin >> n >> m;

    map <string,string> mp;
    for(int i = 0 ; i < n ;i++){
        string a,b;
        cin >> a >> b;
        mp[a] = b;
    }

    map <string,int> countries,chef;
    for(int i = 0 ; i < m ; i++){
        string a;
        cin >> a;
        chef[a]++;
        countries[mp[a]]++;
    }

    int cntcf = 0;
    int cntcy = 0;
    for(auto it : chef){
        cntcf = max ({cntcf,it.second});
    }
    
    for(auto it : countries){
        cntcy =  max({cntcy,it.second});
    }

    
    for(auto it : countries){
        if(it.second == cntcy){
            cout << it.first << '\n';
            break;
        }
    }
    for(auto it : chef){
        if(it.second == cntcf){
            cout << it.first << '\n';
            break;
        }
    }
}

int main(){

    ios_base::sync_with_stdio(0);cin.tie(0);

    

    
        solve();
    

    return 0;
}