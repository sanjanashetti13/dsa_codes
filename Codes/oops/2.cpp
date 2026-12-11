// Write a C++ program that demonstrates constructor overloading using a Rectangle class.
// Requirements:
// 1. Create a Rectangle class with length and breadth.
// 2. Write a default constructor that initializes both dimensions to 1.
// 3. Write a parameterized constructor that accepts the length and breadth.
// 4. Create one object using each constructor.
// 5. Add an area() method that calculates and prints the area of each rectangle.
// Expected output:
// Area of default rectangle: 1
// Area of parameterized rectangle: 24

#include <iostream>
using namespace std;

class Rectangle{
    public:
    int length;
    int breadth;

    Rectangle(){
        length = 1;
        breadth = 1;
    }

    Rectangle(int length, int breadth){
        this -> length = length;
        this -> breadth = breadth;
    }

    void area(){
        int a;
        a = length * breadth;
        cout << a <<endl;
    }

};

int main (){
    Rectangle r1;
    Rectangle r2(6,4);
    r1.area();
    r2.area();
    return 0;
}