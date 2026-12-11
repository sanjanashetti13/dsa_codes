interface Printer {
    void print();
}

interface Scanner {
    void scan();
}

class AllInOnePrinter implements Printer, Scanner {

    public void print() {
        System.out.println("Printing document");
    }

    public void scan() {
        System.out.println("Scanning document");
    }
}

class Main{
    public static void main(String[] args){
        Printer p = new AllInOnePrinter();
        p.print();
        // p.scan(); compiler error

        Scanner s = new AllInOnePrinter();
        s.scan();   
    }
}