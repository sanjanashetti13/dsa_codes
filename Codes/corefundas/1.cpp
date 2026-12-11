#include <iostream>
#include <vector>
#include <string>
using namespace std;

// ===============================
// WRITE YOUR FUNCTION HERE
// ===============================

int solve(vector<int>& nums) {
    int maxi = INT_MIN;
    for(int i : nums){
        maxi = max(maxi, i);
    }
    return maxi;

}



int main() {
    vector<int> nums = {3, 7, 2, 9, 4};

    int answer = solve(nums);

    cout << "Answer: " << answer << endl;

    return 0;
}