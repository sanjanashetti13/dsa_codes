// Write a C++ program with these requirements:
// 1. Create a BankAccount class with a private data member balance.
// 2. Initialize the balance using a parameterized constructor.
// 3. Create a public deposit() method that adds money to the balance.
// 4. Create a public getBalance() method that returns the current balance.
// 5. In main(), create an account with ₹1,000, deposit ₹500, and print the final balance.

#include <iostream>
using namespace std;

class Bank{

    private:
    double balance;

    public:
    Bank(double bal){
        balance = bal;
    }

    void deposit(int amt){
        balance = balance + amt;
    }

    double getBalance(){
        return balance;
    }

};

int main(){
    Bank b(1000);

    b.deposit(500);
    cout << b.getBalance();
    return 0;
}

