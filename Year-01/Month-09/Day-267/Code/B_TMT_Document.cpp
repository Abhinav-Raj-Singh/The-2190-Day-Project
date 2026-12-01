// Problem-3
// Codeforces-1509/B

#include <bits/stdc++.h>
using namespace std;

void solve(){
   int n;
   cin >> n;
   string s;
   cin >> s;
   
   vector <int> T,M;
   for(int i = 0 ; i < n; i++){
    if(s[i] == 'T'){
        T.push_back(i);
    }
    else{
        M.push_back(i);

    }
   }
   if(T.size() != (2*M.size())){
    cout << "NO" << '\n';
    return ;
   }
   
   else{
    int x = M.size();
    for(int i = 0 ; i < M.size() ; i++){
        if(!(T[i] < M[i] && T[i+x] > M[i])){
            cout << "NO" << '\n';
            return ;
        }
        
    }
}
cout << "YES" << '\n';
    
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