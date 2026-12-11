#include <iostream>
#include <vector>
using namespace std;

void SelSort(vector <int>& a){
    int n = a.size();
    for(int i = 0; i < n - 1; i++){
        int mini = i;
        for(int j = i+1; j < n; j++){
            if(a[j] < a[mini]){
                mini = j;
            }
        }
        swap(a[i], a[mini]);
    }

}

int main() {

    vector<int> nums = {5, 3, 8, 4, 2};

    SelSort(nums);

    cout << "Sorted array: ";

    for(int x : nums) {
        cout << x << " ";
    }

    cout << endl;

    return 0;
}