

#include <iostream>
using namespace std;
#include <string>

bool pallindrome(string s){
    int left = 0;
    int right = s.size()-1;
    while (left < right){
        if(s[left] != s[right]){
        return false;
        break;
        }
        left++;
        right--;   
    } 
    return true;
}

int main(){
    string n = "hello";
    cout << pallindrome(n);
    
    return 0;
  
}