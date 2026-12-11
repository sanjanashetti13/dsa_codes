#include <iostream>
#include <vector>
#include <unordered_map>
using namespace std;

void countFrequency(vector<int>& nums) {

    unordered_map<int, int> umap;

    for(int i = 0; i < nums.size(); i++){
        umap[nums[i]]++;
}

    for(auto i : umap){
        cout << i.first << " = " << i.second<<endl;
    }
}

int main() {
    int n;
    cin >> n;

    vector<int> nums(n);

    for(int i = 0; i < n; i++) {
        cin >> nums[i];
    }

    countFrequency(nums);

    return 0;
}