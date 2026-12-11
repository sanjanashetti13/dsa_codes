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
#include <unordered_map>
#include <string>

void freq(string s){
    unordered_map <char,int> m;
    for(char c : s){
        if(m.find(c) != m.end()){
            m[c]++;
        }
        else{
            m[c] = 1;
        }

    }
    for(auto x : m){
        cout << x.first << "->" <<x.second << endl;
    }

}

int main(){
    string s = "hello";
    freq(s);
}