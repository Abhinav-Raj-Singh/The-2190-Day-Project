// Problem-1
// Codeforces-1950/C


#include <bits/stdc++.h>
using namespace std;

void solve(){
    string s;
    cin >> s;

    int h = stoi(s);
    string mm = s.substr(3,4);
    int m = stoi(mm);

    
    if(h >= 0 && h < 12){
        if(h == 0 || h == 11 || h == 10){
            if(h == 11 || h == 10){
            cout << h << ':' << (m <= 9 ? "0" : "") << (m <= 9 ? m : m) << ' ' << "AM" << '\n';
        }
        else{
                cout << 12 << ':' << (m <= 9 ? "0" : "") << (m <= 9 ? m : m) << ' ' << "AM" << '\n';

            }
        }
        else{
            cout << '0'<< h << ':' << (m <= 9 ? "0" : "") << (m <= 9 ? m : m) << ' ' << "AM" << '\n';
            
        }
    }

    else{
    if(h >= 22){
        
            cout << (h-12) << ':' << (m <= 9 ? "0" : "") << (m <= 9 ? m : m) << ' ' << "PM" << '\n';
            
            
        }
        else{
            if(h == 12){
                cout << (h) << ':' << (m <= 9 ? "0" : "") << (m <= 9 ? m : m) << ' ' << "PM" << '\n';
                return;
            }
            cout << '0'<< (h-12) << ':' << (m <= 9 ? "0" : "") << (m <= 9 ? m : m) << ' ' << "PM" << '\n';
            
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