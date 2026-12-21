#include<bits/stdc++.h>
using namespace std ;
int main(){
    vector<int>nums;
    int k ;
    cin>>k;
    for(int i = 0 ;i<nums.size();i++){
        cin>>nums[i];
    }
  if(nums.size()==0){
    cout<<"Invalid";
    return 0 ;
  }
  int n = nums.size();
  k = k%n ;
  reverse(nums.begin(),nums.end());
  reverse(nums.begin() , nums.begin()+k);
  reverse(nums.begin()+k , nums.end());
 for(int i = 0 ;i<nums.size();i++){
        cout<<nums[i];
    }
  return 0 ;
}