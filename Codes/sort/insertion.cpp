#include <iostream>
#include <vector>
using namespace std;

void InsSort(vector <int>& a){
    
    for(int i = 1; i < a.size() - 1; i++){
        int mini = a[i];
        int j = i - 1;
        while(j >=0 && a[j] < mini){
            a[j+1] = a[j];
            j--;
        }
        a[j+1] = mini;
    }
}

int main() {

    vector<int> nums = {5, 3, 8, 4, 2};

    InsSort(nums);

    cout << "Sorted array: ";

    for(int x : nums) {
        cout << x << " ";
    }

    cout << endl;

    return 0;
}