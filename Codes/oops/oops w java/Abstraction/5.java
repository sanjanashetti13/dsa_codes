interface Payment {

    // 1. Public abstract method
    void pay();

    // 2. Default method
    default void status() {
        System.out.println("Payment processing");
        log();
    }

    // 3. Private method
    private void log() {
        System.out.println("Logging payment");
    }

    // 4. Static method
    static void info() {
        System.out.println("Payment information");
    }
}

class UPI implements Payment {

    UPI() {
        System.out.println("UPI object created");
    }

    public void pay() {
        System.out.println("Paid using UPI");
    }
}

public class Main {
    public static void main(String[] args) {

        UPI u = new UPI();
        // Output: UPI object created

        u.pay();
        // Output: Paid using UPI

        u.status();
        // Output: Payment processing
        //         Logging payment

        Payment.info();
        // Output: Payment information

        // u.log();       // Compilation error: private method
        // u.info();      // Compilation error: static method not inherited
        // Payment.log(); // Compilation error: private method 
    }
}