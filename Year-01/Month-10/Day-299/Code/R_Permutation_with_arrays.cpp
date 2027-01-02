// Problem-4
// Codeforces-219774/problem/R


#include <bits/stdc++.h>
using namespace std;

void solve(){
    int n;
    cin >> n;

    vector <int> a(n);
    
    vector <int> b(n);
   
    
    for(int i = 0 ; i < n ; i++){
        cin >> a[i];
        
    }
    for(int i = 0 ; i < n ; i++){
        cin >> b[i];
        
    }

    sort(a.begin(),a.end());
    sort(b.begin(),b.end());

    for(int i = 0 ; i < n ; i++){
        if(a[i] != b[i]){
            cout << "no" << '\n';
            return ;
        } 
    }
    cout << "yes" << '\n';
}
int main(){

    ios_base::sync_with_stdio(0);cin.tie(0);
    
        solve();
    
    return 0;
}