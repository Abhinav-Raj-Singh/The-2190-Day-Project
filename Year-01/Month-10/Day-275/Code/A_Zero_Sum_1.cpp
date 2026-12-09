// Problem-1
// Codeforces-2247/A


#include <bits/stdc++.h>
using namespace std;

void solve(){
    int n;
    cin >> n;

    vector <int> d(n);
    int o = 0;
    int mo = 0;

    for(int i = 0 ; i < n ; i++){
        cin >> d[i];
        if(d[i] == -1){
            mo++;
        }
        else{
            o++;
        }
    }
    int p = d.size();
    if(p % 2 == 0){

        if (mo == o){
            cout << "YES" << '\n';
        }

        else if(p%4 == 0 && ((mo%2 == 0 && o%2 ==0))){
            cout << "YES" << '\n';
        }
        
        else if(p%4 != 0 && mo %2 != 0 && o %2 != 0){
            cout << "YES" << '\n';

        }

        else{
            cout << "NO" << '\n';
        }
    }

    else{
        cout << "NO" << '\n';
    }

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