// Coding Question 2 – Employee System
// Covers advanced overriding + static hiding + field hiding + upcasting
// Write a Java program with:
// Requirements
// 1. Create a parent class Employee:
// - Instance variable: salary = 30000
// - Static variable: company = "ABC"
// - Instance method: displayRole() prints "General Employee"
// - Static method: displayCompany() prints "ABC"
// - Method getDetails() returns an Employee object.
// 2. Create two child classes:
// - Developer
// - Manager
// 3. Both child classes must:
// - Override displayRole().
// - Hide the parent's static displayCompany() method.
// - Declare their own salary field with different values.
// - Override getDetails() using a covariant return type (each returns its own class type).
// 4. In main():
// - Create an Employee reference pointing to a Developer object.
// - Print its salary.
// - Call displayRole().
// - Call displayCompany().
// - Call getDetails().
// - Repeat the same with a Manager object.
// Think carefully about the expected behavior
// This question tests whether you understand:
// - Reference type vs actual object type.
// - Instance method overriding.
// - Static method hiding.
// - Field hiding.
// - Covariant return types.
// We'll predict the output together after you write the code.

class Parent{
    int sal = 30000;
    static String s = "ABC";

    void display(){
        System.out.println("General Emp");
    }
    static void d(){
        System.out.println("ABC");
    }

    Parent getdetail(){
        return new Parent();
    }

}
class dev extends Parent{
    @Override 
    void display(){
        System.out.println("override");
    }
}