class Singleton {

    private static Singleton i; //1. Static variable i – stores the single shared object.

    private Singleton() { //2. Private constructor – prevents object creation from outside.
        System.out.println("Object Created");
    }

    public static synchronized Singleton method() { //3. returns the same object whenever requested.

        if (i == null) {
            i = new Singleton();
        }

        return i;
    }
}

public class Main {
    public static void main(String[] args) {

        Singleton s1 = Singleton.method();
        Singleton s2 = Singleton.method();

        System.out.println(s1 == s2);
    }
}