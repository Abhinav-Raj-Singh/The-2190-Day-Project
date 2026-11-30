// Problem-4
// Codeforces-263/A

#include <bits/stdc++.h>
using namespace std;

void solve(){
    int ansi = 0;
    int ansj = 0;
   for(int i = 1 ; i <= 5 ; i++){
    for(int j = 1 ; j <= 5 ; j++){
        int a;
        cin >> a;
        if(a == 1){
            ansi = i;
            ansj = j;
        }
    }
   }
   cout << (abs(3-ansi)+abs(3-ansj)) << '\n';
}

int main(){

    
        solve();
    
    return 0;
}