/*
QUESTION:

Given an array of n integers, at every step choose either the
leftmost or rightmost element. The chosen elements must be
strictly increasing. After choosing an element, that side of
the array is removed.

Find the maximum number of elements that can be chosen.

If both ends are valid, choose the smaller element.
*/

#include <bits/stdc++.h>
using namespace std;

int solve(int n, vector<int> arr) {
    int i = 0;
    int j = n - 1;
    int maxi = INT_MIN;
    int count = 0;


   while(i <= j && arr[i] > maxi && arr[j] > maxi){
    
    maxi = max(maxi, )
   }

   return count;
}

int main() {

    int n;
    cin >> n;

    vector<int> arr(n);

    for(int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    cout << solve(n, arr) << endl;

    return 0;
}