#include <bits/stdc++.h>
using namespace std;

vector<int> sumExceptSelf(vector<int>& nums) {
    int n = nums.size();
    vector <int> v(n, 0);

    for(int i = 1; i < n; i++){
        v[i] = nums[i-1] + v[i-1];    
    }
    int s = 0;
    for(int i = n-2; i >= 0; i--){
        s = s + nums[i+1];
        v[i] = v[i] + s;
    }
    return v;
}

int main() {
    vector<int> nums = {1, 2, 3, 4};

    vector<int> ans = sumExceptSelf(nums);

    for(int x : ans) {
        cout << x << " ";
    }

    return 0;
}