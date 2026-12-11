// Problem: Create a Book class with the following requirements:
// 1. Data members: title (string) and price (double).
// 2. A default constructor that initializes the title to "Unknown" and price to 0.
// 3. A parameterized constructor that accepts a title and price.
// 4. A display() method that prints the book's details.
// 5. In main(), create two objects:
//    - b1 using the default constructor.
//    - b2 using the parameterized constructor with title "C++ Basics" and price 499.50.
// Expected output:
// Title: Unknown
// Price: 0
// Title: C++ Basics
// Price: 499.5

#include <iostream>
using namespace std;

class Book{
    public:
    string title;
    double price;

    Book(){ //default constructor
        title = "Unknown";
        price = 0;
    }

    Book(string title, double price){ //param constructor 
        this -> title = title;
        this -> price = price;
    }

    void booki(){
        cout << title << endl;
        cout << price << endl;
    }

};

int main(){
    Book b1;
    Book b2("Yellow", 120);

    b1.booki();
    b2.booki();
    return 0;
}