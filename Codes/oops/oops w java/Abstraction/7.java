// Coding Exercise 2 — Payment Method Interface

// Create:
// 1. An interface PaymentMethod with an abstract method pay(double amount).
// 2. Two classes, UPIPayment and CardPayment, implementing the interface.
// 3. Each class should provide its own pay() implementation.
// 4. In main(), create objects and call pay() for both.

interface Paymentmethod{
    abstract void pay(double amt);

}

class upi implements Paymentmethod{
    @Override 
    public void pay(double amt){
        System.out.println("UPI" + amt);
    }
}

class card implements Paymentmethod{
    @Override 
    public void pay(double amt){
        System.out.println("card" + amt);
    }

}

class Main{
    public static void main(String[] args){
        upi u = new upi();
        card c = new card();
        c.pay(123);
        u.pay(889);
    }
}