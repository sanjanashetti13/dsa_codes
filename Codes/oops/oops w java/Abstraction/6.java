// Question 1: Shape Area Calculator

// Create an abstract class Shape with:
// - An abstract method calculateArea().
// - A concrete method display() that prints "Calculating area...".
// Create two subclasses:
// - Circle – calculate area using \(\pi r^2\).
// - Rectangle – calculate area using length × breadth.
// In main():
// 1. Create a Circle object with radius 5.
// 2. Create a Rectangle object with length 10 and breadth 5.
// 3. Call display() and calculateArea() for both.

abstract class Shape {
    abstract int calarea();

    void display(){
        System.out.println("Calculating area ....");
    }
}

class circle extends Shape{
    int r;

    circle(int r){
        this.r = r;
    }

    @Override 
    int calarea(){
        return r*r;
    }
}

class Rectangle extends Shape{
    int l;
    int b;

    Rectangle(int l , int b){
        this.l = l;
        this.b = b;
    }
    @Override 
    int calarea(){
        return l*b;
    }
}

class Main{
    public static void main(String[] args){
        Rectangle r = new Rectangle(2,5);
        circle c = new circle(4);
        
        System.out.println(c.calarea());
        System.out.println(r.calarea());
    }
}