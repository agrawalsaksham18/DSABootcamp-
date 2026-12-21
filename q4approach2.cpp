#include <bits/stdc++.h>
using namespace std;

int main() {
    int n, k;
    cin >> n >> k;

    vector<int> arr(n);

    for(int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    unordered_map<int, int> mpp;

    for(int i = 0; i < n; i++) {

        int complement = k - arr[i];

        if(mpp.find(complement) != mpp.end()) {
            cout << "YES";
            return 0;
        }

        mpp[arr[i]] = i;
    }

    cout << "NO";

    return 0;
}