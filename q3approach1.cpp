//Time complexity - O(n)
#include<bits/stdc++.h>
using namespace std ;
int main(){
    string s ;
    getline (cin , s );
    int arr [5] ={0};
    for( int i = 0 ; i<s.size();i++){
        if(s[i]=='a'){
            arr[0]++;
        }
        else if (s[i]=='e'){
            arr[1]++;
        }
        else if (s[i]=='i'){
            arr[2]++;
        }
        else if (s[i]=='o'){
            arr[3]++;
        }
        else if (s[i]=='u'){
            arr[4]++;
        }
    }
    int total = arr[0]+arr[1]+arr[2]+arr[3]+arr[4];
    cout <<'a'<<'='<<arr[0]<<"\t";
    cout <<'e'<<'='<<arr[1]<<"\t";
    cout <<'i'<<'='<<arr[2]<<"\t";
    cout <<'o'<<'='<<arr[3]<<"\t";
    cout <<'u'<<'='<<arr[4]<<"\t";
    cout<<"total"<<'='<<total ;

    return 0 ;
}