//Time complexity - O(n);
#include<bits/stdc++.h>

using namespace std ;
int main(){
    int n ;
    cin >> n ;
    vector<int> arr(n);
    for(int i = 0 ; i<n ; i++){
        cin>>arr[i];
    }
    int largest =INT_MIN;
    bool found =false;
    int secondlar = INT_MIN ;
    for(int i = 0 ;i<n;i++){
        if(arr[i]>largest ){
            largest =arr[i];
        }
    }
    //cout<<largest ;
    for(int i = 0 ; i<n;i++){
        if(arr[i]>secondlar && arr[i]<largest ){
            secondlar=arr[i];
            found = true ;
            //cout<<arr[i];
           
        }
    }
   // cout<<secondlar;
    if(!found){
        cout<<"NONE";
    }
    else {
        cout << secondlar ;
    }
    return 0 ;
}