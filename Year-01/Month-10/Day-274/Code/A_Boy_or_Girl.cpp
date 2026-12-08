// Problem-5
// Codeforces-236/A


#include <bits/stdc++.h>
using namespace std;

void solve(){
   string s;
   cin >> s;

   sort(s.begin(),s.end());
    
   s.erase(unique(s.begin(),s.end()), s.end());
   if(s.size()%2 == 0){
    cout << "CHAT WITH HER!" << '\n';
}

else{
       cout << "IGNORE HIM!" << '\n';

   }

}


int main(){
    ios_base::sync_with_stdio(0);cin.tie(0);
  
    solve();
    
    return 0;
}