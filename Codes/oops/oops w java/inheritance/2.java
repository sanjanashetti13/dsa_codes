// Exercise 3: Composition (Car has an Engine)
// Now let's practise composition.

// Create two classes:

// Engine

// - A method start() that prints "Engine started".

// Car
// - Has an Engine object as a field.
// - A method drive() that first calls engine.start() and then prints "Car is driving".
// Main
// - Create a Car object.
// - Call drive().
// Expected output:
// Engine started
// Car is driving


// Write the complete Java program. This time, focus on how one class uses an object of another class rather than extending it.

class Engine {
    void start(){
        System.out.println("Engine Started");
    }
}

class Car{
    Engine engine;
    Car(){
        engine = new Engine();
    }
    void drive(){
        engine.start();
        System.out.println("car is driving");
    }
}

class Main {
    public static void main(String[] args) {
        Car car = new Car();
        car.drive();
    }
}