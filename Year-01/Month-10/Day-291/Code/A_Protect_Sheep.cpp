// Problem-1
// Codeforces-948/A


#include <bits/stdc++.h>
using namespace std;

void solve(){
    int r,c;
    cin >> r >> c;

    vector <string> d(r);
    for(int i = 0 ; i < r ; i++){
        cin >> d[i];

    }
    
    for(int i = 0 ; i < r ; i++){
        for(int j = 0 ; j < c ; j++){
            if(d[i][j] == '.'){
                d[i][j] = 'D';
            }
            else if(d[i][j] == 'S'){
                if(d[i][j != c-1? j+1 : j] == 'W' || d[i][j == 0? 0 : j-1] == 'W' || d[i != r-1? i+1 : i][j] == 'W' || d[i == 0 ? 0 : i-1][j] == 'W'){
                    cout << "No" << '\n';
                    return ;
                }
            }
        }
    }
    cout << "Yes" << '\n';
    for(auto it : d){
        cout << it << '\n';
    }
   
}

int main(){

    ios_base::sync_with_stdio(0);cin.tie(0);
    solve();
    return 0;
}