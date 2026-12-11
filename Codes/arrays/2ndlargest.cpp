// #15
// Second Largest Element

#include <iostream>
#include <vector>
#include <string>
#include <climits>
using namespace std;

// ===============================
// Find the second distinct largest value without sorting.
// ===============================
// key value
// nums[i] i 

int solve(vector<int>& nums) {
    int n = nums.size();
    int largest = INT_MIN;
    int seclarge = INT_MIN;

    for(int i = 0; i < n; i++){
        if(nums[i] > largest){
            seclarge = largest;
            largest = nums[i];
        }
        else if(nums[i] > seclarge && nums[i] != largest){
            seclarge = nums[i];
        }
    }
    return seclarge;
}



int main() {
    vector<int> nums = {3, 7, 2, 9, 4};

    int answer = solve(nums);

    cout << "Answer: " << answer << endl;

    return 0;
}