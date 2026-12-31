// Problem-4
// CSES-task/1755/


#include <bits/stdc++.h>
using namespace std;

void solve(){
    string s;
    cin >> s;

    unordered_map <char,int> d;
    for(auto c : s){
        d[c]++;
    }
    string ans = "";
    int odd = 0;
    string l = "";

    for(auto c : d){
        if(c.second%2 == 0){
            ans.append(c.second/2 , c.first);
        }
        else if(odd == 0){
            l.append(c.second,c.first);
            odd++;
        }
        else{
            cout << "NO SOLUTION" << '\n';
            return ;
        }
    }
    cout << ans << l;
    reverse(ans.begin(),ans.end()); 
    cout << ans << '\n';
    
}

int main(){

    ios_base::sync_with_stdio(0);cin.tie(0);

    

    
        solve();
    

    return 0;
}