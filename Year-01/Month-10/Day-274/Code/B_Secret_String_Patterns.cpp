// Problem-3(method-2)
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
    
    else{
        int z;
       cout << "? " << 1 << " " << r << endl; // q1
        cin >> z;
        if(z == r){
            cout << "! NO" << endl;
        }
        else{
            cout << "! YES" << endl;
            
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