// Create a Java payment processing system.
// Requirements
// 1. Create a Payment parent class.
// 2. Add a method pay() that accepts:
//    - One parameter: double amount
//    - Two parameters: double amount, String currency
//    Both methods should be overloaded.
// 3. Create two child classes:
//    - UPIPayment
//    - CardPayment
// 4. Override the pay(double amount) method in both child classes.
// 5. In main():
//    - Create a Payment reference pointing to a UPIPayment object.
//    - Call pay(500).
//    - Make the same reference point to a CardPayment object.
//    - Call pay(1000).
//    - Also demonstrate the overloaded two-parameter method.
// Expected output
// UPI payment: 500.0
// Card payment: 1000.0
// Payment of 2000.0 USD


class Payment{
    void pay(double amt){
        System.out.println(amt);
    }
    
     void pay(double amt, String cur){
        System.out.println(amt);
        System.out.println(cur);
    }
    
}
class UPI extends Payment{
    @Override 
    void pay(double amt){
        System.out.println(amt + 10);
    }
}
class Card extends Payment{
    @Override 
    void pay(double amt){
        System.out.println(amt + 100);
    }
}

class Main{
    public static void main(String[] args){
        Payment p;
        p = new UPI();
        p.pay(500);

        p = new Card();
        p.pay(1000);

    }
}