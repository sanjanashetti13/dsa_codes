interface Payment{
    void pay(int amt);

    default void mesg1(){
        System.out.println("default");
    }

    static void mesg2(){
        System.out.println("static");
    }
}

class upi implements Payment{
    public void pay(int amt){
        System.out.println(amt);
    }

}

class Main{
    public static void main(String[] args){
    upi u = new upi();
    u.pay(100);
    u.mesg1();
    Payment p = new upi();
    p.pay(200);
    
}

}