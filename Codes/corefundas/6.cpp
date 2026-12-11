#include <iostream>
#include <vector>
#include <string>
using namespace std;



int solve(vector<int>& nums) {
    int n = nums.size();
    for(int i = 0; i < n-2; i++ ){
        if(nums[i] > nums[i+1]){
            return 0;
        }
    }
    return 1;
}



int main() {
    vector<int> nums = {1,2,3,4,5};

    int answer = solve(nums);

    cout << "Answer: " << answer << endl;

    return 0;
}