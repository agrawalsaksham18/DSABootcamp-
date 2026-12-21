//Time complexity - O(n)
#include <bits/stdc++.h>
using namespace std ;

int main(){
    string s ;
    getline(cin , s);
    string ans ="YES"; 
    int n = s.size();
    for( int i = 0 ; i<n/2 ; i++){
        if(s[i]!=s[n-i-1]){
            ans = "NO";
            break;
        }
       
    }
    cout<<ans ;
    return 0 ;
}
