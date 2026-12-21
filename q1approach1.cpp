//TIME COMPLEXITY -O(nlogn)
#include <bits/stdc++.h>
using namespace std ;
int main(){
   int n ;
   cin>> n ;
    vector<int> arr(n);
   for (int i= 0 ;i<n;i++){
    cin >> arr[i];
   } 
   sort(arr.begin(),arr.end());
   int largest = arr[n-1];
   bool found = false ; 
   int secondlargest  = 0 ;
   for(int i = n-2 ;i>=0 ;i--){
    if(arr[i]<largest){
        cout << arr[i];
        found = true ;
        break ;
    }

   }
   if(!found){
    cout<<"NONE";
   }
   return 0 ;

}