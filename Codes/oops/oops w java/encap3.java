// Modify this program to use proper encapsulation:
// 1. Make balance private.
// 2. Create a getter to read the balance.
// 3. Create a deposit() method that accepts only positive amounts.
// 4. Create a withdraw() method that rejects negative amounts and withdrawals exceeding the available balance.


class BankAccount {
    private double balance = 1000;
    //getter 
    double getter(){
        return balance;
    }

    void deposit(double amt){
        if(amt > 0){
            balance = balance + amt;
        }
        else{
            throw new IllegalArgumentException("ERROR");
        }
    }

    void withdraw(int amt){
        if(amt > 0 && amt < balance){
            balance =- amt;
        }
        else{
            throw new IllegalArgumentException("Error");
        }
    }
}

 class Main {
    public static void main(String[] args) {
        BankAccount account = new BankAccount();

        

        System.out.println(account.balance);
    }
}