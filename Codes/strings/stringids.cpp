#include <iostream>
#include <string>
#include <unordered_map>
using namespace std;

void div(string a){
    int num;
    for(char i : a){
     num = i - 'a'+1;
    cout << i << "->" << num <<endl; 
    }
}


int main(){
    string s = "banana";
    div(s); 
    


    return 0;
}