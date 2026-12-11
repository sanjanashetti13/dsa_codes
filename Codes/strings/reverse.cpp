/* Concept 2: Frequency Counting

This is one of the most important patterns in string problems.

Suppose:

s = "banana"

We want to know how many times each character occurs:

a → 3
b → 1
n → 2
*/

#include <iostream>
using namespace std;
#include <string>

void rev(string s){
    int left = 0;
    int right = s.size() - 1;
    while(left < right){
        swap(s[left], s[right]);
        left++;
        right--;
    }    
    cout << s;
}

int main(){
   string n = "hello";
   rev(n);
   return 0;
}