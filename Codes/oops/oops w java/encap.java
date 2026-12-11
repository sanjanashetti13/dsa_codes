    // Create a BankAccount class with:
    // - private double balance
    // - deposit(double amount)
    // - withdraw(double amount)
    // - getBalance()

    // class Student {
    //     private String name;
    //     private int marks;

    //     Student(String name, int marks){
    //         this.name = name;
    //         this.marks = marks;
    //     }
        
    //     void setmarks(int marks){
    //         if(marks >= 0 && marks <= 100){
    //             this.marks = marks;
    //         }
    //         else{
    //             throw new IllegalArgumentException("Invalid");
    //         }
    //     }

    //     double getMarks(){
    //         return marks;
    //     }
    // }
    // class Main{
    //     public static void main(String[] args){
    //     Student b = new Student("Sanjana", 80);
    //     b.setmarks(120);
    //     System.out.println(b.getMarks());
    // }

    // }
    

// Create an Employee class where:
// - employeeId must be private.
// - The ID must be initialized through the constructor.
// - A getter should allow other classes to read the ID.
// - There should be no setter for the ID.
// - The employee's ID cannot be changed after object creation.

class Employee{
    private double employeeId;
    Employee(double employeeId){
        this.employeeId = employeeId;
    }
    //getter
    double getter(){
        return employeeId;
    }
}

class Main {
    public static void main(String[] args) {
        Employee emp = new Employee(101);

        System.out.println(emp.getter());

        // emp.setEmployeeId(102); // No setter exists
    }
}