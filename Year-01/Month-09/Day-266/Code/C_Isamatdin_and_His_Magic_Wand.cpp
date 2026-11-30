// Problem-1
// Codeforces-2167/problem/C

#include <bits/stdc++.h>
using namespace std;

void solve(){
    int n;
    cin >> n;
    vector <int> d(n);
    int even = 0;
    int odd = 0;
    for(int i = 0 ; i < n ; i++){
        cin >> d[i];
        if(d[i] % 2 == 0){
            even++;
        }
        else{
            odd++;
        }
    }
    if(even > 0 && odd > 0){
        sort(d.begin(),d.end());
        for(auto &c : d){
            cout << c << ' ';
        }
        cout << '\n';
    }
    else{
        for(auto &c : d){
            cout << c << ' ';
        }
        cout << '\n';
        
    }
    
}

int main(){

    int t;
    cin >> t;
    while(t--){
        solve();
    }
    return 0;
}