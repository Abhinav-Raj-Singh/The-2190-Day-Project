// Problem-2
// Codeforces-371/C

#include <bits/stdc++.h>
using namespace std;

void solve(){
    string reciepe;
    cin >> reciepe;
    
    int b,s,c,pb,ps,pc;
    long long m;
    cin >> b >> s >> c >> pb >> ps >> pc >> m;

    int br = 0;
    int sr = 0;
    int cr = 0;

    for(int i = 0 ; i < reciepe.size(); i++){
        if(reciepe[i] == 'B'){
            br++;
        }

        else if(reciepe[i] == 'S'){
            sr++;
        }

        else{
            cr++;
        }
    }

    long long low = 0;
    long long high = 1e13;
    long long ans = 0;
    while(low <= high){
        long long temp_m = m;
        long long mid = (low+high)/(2LL);
        long long price_mid = ((max(0LL,((mid*br)-b)))*pb) + ((max(0LL,((mid*sr)-s)))*ps) + (max(0LL,(((mid*cr)-c)))*pc);
        if(temp_m >= price_mid){
            low = mid+1;
            ans = max(ans , mid);
        }
        else{
            high = mid-1;
            
        }
        
        }
    cout << ans << '\n';
    
}

int main(){

    ios_base::sync_with_stdio(0);cin.tie(0);

    
        solve();
    

    return 0;
}