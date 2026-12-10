#include <bits/stdc++.h>
using namespace std;

int binarySearch(vector <int> &arr , int target){
        int high = arr.size()-1;
        int low = 0;

        while(low <= high){
            int mid = (high+low)/2;

            if(arr[mid] == target){
                return mid;
            }

            else if(arr[mid] < target){
                low = mid+1;
            }

            else{
                high = mid-1;
            }
        }
        
        return -1;
    }
    
void solve(){
    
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