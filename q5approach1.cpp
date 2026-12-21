#include <bits/stdc++.h>
using namespace std;

int main() {
  int x ;
  cin>>x ;
  int ans =0 ;
  while(x!=0){
    int digit = x%10 ;
     if(ans > INT_MAX/10 ||
           (ans == INT_MAX/10 && digit > 7)) {
            cout << 0;
            return 0;
        }

          if(ans < INT_MIN/10 ||
           (ans == INT_MIN/10 && digit < -8)) {
            cout << 0;
            return 0;
        }
    ans=ans*10+ digit;
    x = x/10 ; 
  }
cout<<ans ;
    return 0;
}