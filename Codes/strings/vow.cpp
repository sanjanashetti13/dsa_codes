/*Given a string, count the number of vowels and consonants.

Example:

Input:
"programming"

Output:
Vowels = 3
Consonants = 8*/

#include <iostream>
#include <string>
#include <unordered_map>
using namespace std;

void vowcons(string a){
   char arr[] = {'a', 'e', 'i', 'o', 'u'};
   int v = 0;
   int c = 0;
   for(char k : a){
    if(k == 'a' || k == 'e' || k == 'i' || k == 'o' || k == 'u'){
        v++;
    }
    c++;
}
cout << "vowels" << v <<endl;
cout << "consonents" << c;
}


int main(){
    cout << "Enter word "<<endl;
    string s;
    cin >> s;
    vowcons(s); 
    
    return 0;
}