//Time complexity - O(n^2)
#include <bits/stdc++.h>
using namespace std ;
int main(){
    int n , k ;
    cin >> n >> k ;
    int arr[n];
    bool found = false;
    for( int i = 0 ; i<n ; i++){
        cin>> arr[i];
    } 
    for(int i = 0 ; i<n;i++){
        for(int j = 1 ; j<n ;j++){
            if(arr[i]+arr[j]==k){
                found = true ;
                break ;
            }

        }
if(found)break;
    }
    if(found)
    cout<<"YES";
    else
    cout<<"NO";
    return 0 ;
}