// Create two classes to demonstrate the difference.

// Class 1: MutableStudent
// - Private name and age.
// - Constructor to initialise both.
// - Getters and setters.
// - Change the student's name after creating the object.
// Class 2: ImmutableStudent
// - Private final name and age.
// - Constructor to initialise both.
// - Getters only.
// - No setters.
// In main():
// - Create both objects with name "Alice" and age 21.
// - Change the mutable student's name to "Bob".
// - Try to explain why you cannot perform the same modification on the immutable student.

class Student{
    private String name;
    private int age;

    Student(String name, int age){
        this.name = name;
        this.age = age;
    }

    // getter
    int getage(){
        return age;
    }

    String getname(){
        return name;
    }

    //setter
    void setname(String name){
        this.name = name;
    }

    void setage(int age){
        if(age >=0 && age <= 100){
            this.age = age;
        }
        else{
            throw new IllegalArgumentException("Invalid");
        }
    }
}

class ImmutableStudent{
    private final String name;
    private final int age;

    ImmutableStudent(String name, int age){
        this.name = name;
        this.age = age;
    }
}

class Main{
    public static void main(String[] args){
        Student s = new Student("Sanjana", 20);
        ImmutableStudent s1 = new ImmutableStudent("Saachi", 5);
        s.setage(30);

        System.out.println(s.getage());
        
    }
}