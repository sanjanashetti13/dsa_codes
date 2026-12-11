    #include <iostream>
    #include <stack>
    using namespace std;


    int main(){
        stack <char> s;
        string st = "hello";
        int n = st.size();

        for(int i = 0; i < n; i++){
            s.push(st[i]);
        }
        while(!s.empty()){
            cout <<s.top()<<endl;
            s.pop();
        }
        return 0;
    }