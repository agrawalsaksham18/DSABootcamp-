#include <bits/stdc++.h>
using namespace std;

void rotate(vector<int>& nums, int k) {

    int n = nums.size();
    if(n == 0) return;

    k = k % n;

    for(int i = 0; i < k; i++) {

        int last = nums[n-1];

        nums.pop_back();

        nums.insert(nums.begin(), last);
    }
}

int main() {

    int n, k;
    cin >> n >> k;

    vector<int> nums(n);

    for(int i = 0; i < n; i++) {
        cin >> nums[i];
    }

    rotate(nums, k);

    for(int i = 0; i < n; i++) {
        cout << nums[i] << " ";
    }

    return 0;
}