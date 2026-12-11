// Given an integer array nums, return true if 
// any value appears at least twice 
// in the array, and return false 
// if every element is distinct

#include <iostream>
#include <vector>
using namespace std;

bool solve(vector<int>& nums){
    int n = nums.size();
    for(int i = 0; i < n; i++){
        for(int j = 0; j < i; j++){
            if(nums[i] = nums[j]){
                return true;
            }
        }
    }
    return false;
}

int main() {
    vector<int> nums = {1, 2, 3, 1};   
    bool answer = solve(nums);
    cout << boolalpha << "Answer: " << answer << endl;
    return 0;
}