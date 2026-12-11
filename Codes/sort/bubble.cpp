#include <iostream>
#include <vector>
using namespace std;

void bubbleSort(vector <int>& a){
    for(int i = 0; i < a.size() - 1; i++){
        for(int j = 0; j < a.size() - i - 1; j++){
            if(a[j] > a[j+1]){
                swap(a[j], a[j+1]);
            }
        }
    }
}

int main() {

    vector<int> nums = {5, 3, 8, 4, 2};

    bubbleSort(nums);

    cout << "Sorted array: ";

    for(int x : nums) {
        cout << x << " ";
    }

    cout << endl;

    return 0;
}