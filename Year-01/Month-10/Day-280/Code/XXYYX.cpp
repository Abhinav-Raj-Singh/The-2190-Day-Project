// Problem-2
// Atcoder-arc157_a


#include <bits/stdc++.h>
using namespace std;

void solve(){
    int n,a,b,c,d;
    cin >> n >> a >> b >> c >> d;

    if(abs(b-c) > 1){
        cout << "No" << '\n';
        return ;
    }
    
    if(a > 0 && d > 0 && b+c == 0){
        cout << "No" << '\n';
        return ;
    }

    cout << "Yes" << '\n';
    
}

int main(){

    ios_base::sync_with_stdio(0);cin.tie(0);

    
        solve();
    

    return 0;
}