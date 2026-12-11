#include <iostream>
#include <string>
using namespace std;

class Student{
    public:
    string name;
    int age;

    Student(string name, int age){
        this -> name = name;
        this -> age = age;
    }

    void print(){
        cout << "Name: " <<name << endl;
        cout << "Age: " <<age <<endl;
    }

};

int main(){
    Student s1("Sanjana", 20);
    Student s2("Saachi", 20);

    s1.print();
    s2.print();

    return 0;

}