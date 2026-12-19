// Problem-1
// Codeforces-1427/A

#include <bits/stdc++.h> 
using namespace std;

void solve(){
    int n;
    cin >> n;

    vector <int> d(n);
    long long sum = 0;

    for(int i = 0 ; i < n ; i++){
        cin >> d[i];
        sum += d[i];
    }
    if(sum == 0){
        cout << "NO" << '\n';
        return ;
    }
    
    else{
        cout << "YES" << '\n';

    }


    sort(d.begin(),d.end());
    if(sum > 0) reverse(d.begin(),d.end());

    for(auto c : d){
        cout << c << ' ';
    }
    cout << '\n';



    

    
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