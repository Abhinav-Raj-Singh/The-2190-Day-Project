// Problem-1
// Codeforces-1075/A


#include <bits/stdc++.h>
using namespace std;


void solve(){
    long long n,x,y;
    cin >> n >> x >> y;

    

    long long white = max(x-1,y-1);
    long long black = max(n-x,n-y);

    if(white <= black){
        cout << "White" << '\n';
        
    }
    
    else{
        cout << "Black" << '\n';
        

    }
}

int main(){

    ios_base::sync_with_stdio(0);cin.tie(0);

    solve();

    return 0;
}