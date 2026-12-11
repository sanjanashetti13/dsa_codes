// Write a complete Java program that calculates the sum of:
// int[] a = {5, 10, 15, 20};

// Write Java code to calculate the average of:
// int[] a = {2, 4, 7};


// Your answer must produce 4.333333333333333 or a numerically equivalent double value, not integer division.

// class Main{
//     public static void main(String[] args){
//          int[] a = {2,4,7};
//         int sum = 0;
//         int n = a.length;
//         for(int i : a){
//             sum = sum + i;
//         }
//         System.out.println("Sum:" + sum);
//         System.out.print("Avg: " + (double)sum/n);

//     }
// }


// Write code to find the largest element in:
// int[] a = {12, 45, 7, 89, 23};

class Main{
    public static void main(String[] args){
        int a[] = {12,45,7,89,23};
        int max = a[0];

        for(int i = 1; i < a.length; i++){
            if(a[i] > max){
                max = a[i];
            }
        }
        System.out.println(max);

    }
}
