#include <iostream>
#include <vector>
#include <climits>
#include <cstdlib>
using namespace std;

int minimumNetChangeIndex(vector<int>& nums) {
    long long n = nums.size();
    long long sum = 0;
    long long left = 0;
    long long abs_dif;
    long long right;
    long long mini = LLONG_MAX;
    long long ans;
    
    for(int i = 0; i < n; i++){
        sum = sum + nums[i];
    }
    for(int i = 0; i < n; i++){
        right = sum - left - nums[i];
        abs_dif = abs(left - right);
        if(abs_dif < mini){
            ans = i;
            mini = abs_dif;
        }
        left = left + nums[i];

    }
    return ans;
}

int main() {
    int n;
    cin >> n;

    vector<int> nums(n);

    for(int i = 0; i < n; i++) {
        cin >> nums[i];
    }

    cout << minimumNetChangeIndex(nums) << endl;

    return 0;
}
