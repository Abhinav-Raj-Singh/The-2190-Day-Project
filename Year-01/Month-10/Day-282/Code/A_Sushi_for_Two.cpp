// Problem-1
// Codeforces-1138/A

#include <bits/stdc++.h>
using namespace std;

void solve(){
    int n;
    cin >> n;

    vector <int> d(n);

    for(int i = 0 ; i < n ; i++){
        cin >> d[i];
    }

    int maxi = 0;
    
    int last = 0;
    int current = 0;
    int next = 0;

    int cnt_1 = d[0];
    int cnt_2 = 0;
    int cnt_3 = 0;

    for(int i = 0 ; i < n ; i++){
        if(i == 0 || d[i] == d[i-1]){
            if(current == 0){
                last++;
            }
             
            else if(next == 0){
                current++;
            }

            else{
                next++;
            }
        }

        else{
            if(current == 0){
                cnt_2 = d[i];
                current++;
            }

            else if(next == 0){
                cnt_3 = d[i];
                next++;
            }
            else{
                maxi = max({min(last,current) , min(current,next),maxi});
                last = current;
                current = next;
                next = 1;
                cnt_1 = cnt_2;
                cnt_2 = cnt_3;
                cnt_3 = d[i];
            }
        }
        
    }
    maxi = max({min(last,current) , min(current,next),maxi});
    cout << maxi*2 << '\n';
}

int main(){

    ios_base::sync_with_stdio(0);cin.tie(0);

    
        solve();

    return 0; 
}