// Problem-3
// Codeforces-2280/B


#include <bits/stdc++.h>
using namespace std;

void solve(){
    int n;
    cin >> n;

    int r;
    cout << "? " << 1 << " " << n << endl; // q1
    cin >> r;
    

   if (r == n || r == 0){
    cout << "! NO" << endl;
    return ;
   }

   else if(r == n-1 || r == 1){
    if( r == 1){
        int p;
        cout << "? " << 1 << " " << 1 << endl; // q2
        cin >> p;
        
        if(p == 1){
            cout << "! NO" << endl;
            return ;
        }
        else{
            cout << "! YES" << endl;
            return ;
            
        }
    }
    else{
        int p;
        cout << "? " << n << " " << n << endl; // q3
        cin >> p;
        if(p == 1){
            cout << "! YES" << endl;
            return ;
        }
        else{
            cout << "! NO" << endl;

        }

    }
    
}
else{
    int p;
    cout << "? " << (1) << " " << r << endl; // q4
    cin >> p;

    if(p == r){
        cout << "! NO" << endl;
        return ;
    }
    else{
        cout << "! YES" << endl;
        return ;

    }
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