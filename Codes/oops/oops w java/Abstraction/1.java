interface payment{
    void pay(double amt);
}

class upi implements payment{
    public void pay(double amt){
        System.out.println("using upi");
    }
}

class card implements payment{
    public void pay(double amt){
        System.out.println("using card");
    }
}

class Main{
    public static void main(String[] args){
        payment p = new upi();
        p.pay(20);

    }
}