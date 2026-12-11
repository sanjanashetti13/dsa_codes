#include <iostream>
#include <string>
using namespace std;

// Extend your Bank class with a withdraw() method.
// Requirements:
// 1. Accept a withdrawal amount.
// 2. Allow withdrawal only if the amount is positive and does not exceed the current balance.
// 3. Otherwise, leave the balance unchanged.


class Student{

    private:
    string name;
    int marks;

    public: Student(string name, int marks){
        this -> name = name;
        this -> marks = marks;
    }

    public: void setMarks(int addmarks){
        if(addmarks >= 0 && addmarks <= 100){
            marks = addmarks; 
        }

    }

    public: int getmarks(){
        return marks;
    }

};

int main(){
    Student s1("Alice", 85);
    s1.setMarks(53);
    cout << s1.getmarks();
    return 0;
}