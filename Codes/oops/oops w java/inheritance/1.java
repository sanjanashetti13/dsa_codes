// Create a Person class with:
// - String name
// - int age
// - A constructor to initialize both fields.
// - A method displayDetails() that prints the name and age.



// Create a Student class that extends Person:
// - Add int rollNumber.
// - Create a constructor that initializes all three fields.
// - Use super() to initialize the parent-class fields.
// - Override displayDetails() to print the name, age, and roll number.
// In the Main class:
// - Create one Student object.
// - Call displayDetails().

class Person{
    String name;
    int age;

    Person(String name, int age){
        this.name = name;
        this.age = age;
    }

    void display(){
        System.out.println(name);
        System.out.println(age);
    }
}

class Student extends Person
{
    int rollNumber;
    Student(String name, int age, int rollNumber){
        super(name, age);
        this.rollNumber = rollNumber;
    }

    @Override 
     void display(){
        System.out.println(name);
        System.out.println(age);
        System.out.println(rollNumber);
    } 

}

class Main{
    public static void main(String[] args){
        Student s = new Student("Sanjana", 20, 444);
        s.display();
    }
}