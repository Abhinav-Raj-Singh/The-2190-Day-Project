// Problem-1
// Codeforces-1613/A

#include <bits/stdc++.h>
using namespace std;

void solve(){
    string x1,p1,x2,p2;
    cin >> x1 >> p1 >> x2 >> p2;

    if((x1.size()+stoi(p1)) > (x2.size()+stoi(p2))){
        cout << ">" << '\n';
        return ;
    }
    
    else if((x1.size()+stoi(p1)) < (x2.size()+stoi(p2))){
        cout << "<" << '\n';
        return ;

    }
    
    else{
        if(x1.size() > x2.size()){
            int add = (x1.size()-x2.size());
            for(int i = 0 ; i < add ; i++){
                x2 += '0';
            }
        }
        
        else if(x1.size() < x2.size()){
            int add = (x2.size()-x1.size());
            for(int i = 0 ; i < add; i++){
                x1 += '0';
            }
        }

        for(int i = 0 ; i < x1.size(); i++){
            if(x1[i] > x2[i]){
                cout << ">" << '\n';
                return ;
            }

            else if(x1[i] < x2[i]){
                cout << "<" << '\n';
                return ;
            }
        }
        cout << "=" << '\n';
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