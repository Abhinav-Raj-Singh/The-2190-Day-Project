// Problem-3
// Codeforces-2280/A


#include <bits/stdc++.h>
using namespace std;

void solve(){
   int n,k;
   cin >> n >> k;

   vector <int> a(n);
   vector <int> b(n);

   int ao = 0;
   int ae = 0;
   
   int bo = 0;
   int be = 0;

   for(int i = 0 ; i < n ; i++){
       cin >> a[i];
       
       if(a[i]% 2 == 0){
           ae++;
        }
        else{
            ao++;
        }
        
    }
    for(int i = 0 ; i < n ; i++){
     cin >> b[i];
 
     if(b[i]% 2 == 0){
         be++;
     }
     else{
         bo++;
     }
 
    }
   

    if(ae == be && ao == bo){
        cout << "YES" << '\n';
    }
    
    else{
        if(k%2 == 0 && (ae < be)){
                cout << "YES" << '\n';
            
        }
        
        else if(k%2 != 0 && (ao < bo)){ 
            
                cout << "YES" << '\n';
                }
            
            else{
                cout << "NO" << '\n';

            }
        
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