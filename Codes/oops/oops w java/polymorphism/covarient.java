class Parent{
     int name = 2;
    Parent display(){
       
        System.out.println("I'm Parent");
        return this; // (or) return new Parent();
    }
}

class Child extends Parent{
    @Override 
    Child display(){
        System.out.println("I'm Child");
        return this; // (or) return new Child();
    }

}

class Main{
    public static void main(String[] args){
        Child c = new Child();
        c.display(); //Im child
    }
}
