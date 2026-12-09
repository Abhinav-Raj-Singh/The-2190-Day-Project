// Problem-2
// Codeforces-672/B


#include <bits/stdc++.h>
using namespace std;

void solve(){
   int n;
   cin >> n;

   string s;
   cin >> s;

   if(n > 26){
    cout << -1 << '\n';
   }

   else{
    unordered_set <char> d;
    
    for(auto it : s){
        d.insert(it);
    }
    cout << (n-d.size()) << '\n';
   }

}


int main(){

    ios_base::sync_with_stdio(0);cin.tie(0);
    
        solve();
    

    return 0;
}