// Task A — Write a Java program
// Write a program that:
// 1. Declares int a = 17 and int b = 5.
// 2. Prints their sum, difference, product, integer division and remainder.
// 3. Prints the result of converting a to double.
// 4. Prints the result of (double) a / b.
// 5. Prints whether a is greater than b and whether both numbers are even.

class Main{
    public static void main(String[] args){
        int a = 17;
        int b = 5;
        int sum = a+b;
        int diff = a-b;
        int prod = a*b;
        int div = a/b;
        int rem = a%b;

        System.out.println((double) a);
        System.out.println((double) a/b);
        System.out.println(a > b);
        System.out.println(rem == 2);
        System.out.println(a > b && (double)a%2 == 0 && (double)b%2 == 0);
        System.out.println((double)a%2 == 0 && (double)b%2 == 0);
    }
}