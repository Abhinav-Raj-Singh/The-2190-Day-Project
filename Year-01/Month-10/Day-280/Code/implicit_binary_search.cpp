#include <bits/stdc++.h>
using namespace std;

// Finding largest x , such that x^2 < 100.

/*
int implicit_Binary_Search(int x){
    int low = 1;
    int high = 100;
    int ans = 0;
    while(low <= high){
        int mid = (high+low)/2;
        if((mid*mid) < x){
            ans = mid;
            low = mid+1;
        }
        else {
            high = mid-1;
            
        }

    }
    return ans;
}
*/

// Find minimum speed to travel 100 kms within 2 hours

// int minimum_Speed(int a){
//     int low = 1;
//     int high = a;
//     int ans = -1;

//     while(low <= high){
//         int mid = (low+high)/2;

//         if((a/mid) >= 2){
//             ans = mid;
//             low = mid+1;
//         }
//         else{
//             high = mid-1;
//         }
//     }
    
//     return ans;
// }

    // custom made upper_bound
    int upper_Bound(vector <int> &d, int a){
        int lower = 0;
        int upper = d.size()-1;
        int ans = -1;

        while(lower <= upper){
            int mid = (lower+upper)/2;
        
            if(d[mid] > a){
                ans = mid;
                return ans;
            }
            
            else if(d[mid] == a){
                upper = mid+1;
            }

            else if (d[mid] < a){
                lower = mid-1;
            }
        }
        return ans;
    }

void solve(){
    int a;
    cin >> a;

    // cout << implicit_Binary_Search(a) << '\n'; // Q1

    // cout << minimum_Speed(a) << '\n'; // Q2
    vector <int> d({1,2,2,3,4,5});

    // upper_bound
    // auto it = upper_bound(d.begin(),d.end(),2);
    // cout << "Value "<< *it << '\n';
    // cout << "Index " << it-d.begin() << '\n';

    // custom made upper_bound
    cout << upper_Bound(d,a) << '\n' ;
    

    // lower_bound
    // auto it = lower_bound(d.begin(),d.end(),2);
    // cout << "Value "<< *it << '\n';
    // cout << "Index " << it-d.begin() << '\n';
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