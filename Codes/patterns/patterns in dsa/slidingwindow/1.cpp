#include <bits/stdc++.h>
using namespace std;

int maxSum(vector<int>& nums, int k) {
    int left = 0;
    int right = 0;
    int sum = 0; 
    int maxsum = INT_MIN;   

    for(int i = 0; i < nums.size(); i++){
        right = i+(k-1);
        while(left <= right){
            sum = sum + nums[left];
            maxsum = max(sum, maxsum);
            left++;
        }
    }
    return maxsum;
}

int main() {
    vector<int> nums = {2, 1, 5, 1, 3, 2};
    int k = 3;

    int ans = maxSum(nums, k);

    cout << ans << endl;

    return 0;
}