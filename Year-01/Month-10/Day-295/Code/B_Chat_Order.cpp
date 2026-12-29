// Problem-4(method-2)
// Codeforces-637/B


#include <bits/stdc++.h>
using namespace std;

void solve(){
   int n;
   cin >> n;

    vector <string> d(n);
    for(int i = 0 ; i < n ;i++){
        cin >> d[i];
    }

    unordered_set <string> s;
    
    for(int i = n-1 ; i >= 0 ; i--){
        if(s.find(d[i]) == s.end()){
            cout << d[i] << '\n';
            s.insert(d[i]);
        }
        
    }
    
   
    
}   

int main(){
    
    ios_base::sync_with_stdio(0);cin.tie(0);

    
        solve();
    

    return 0;
}