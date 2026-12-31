import java.util.Scanner;

class Scprogm {
    public static void main(String[] args) {

        Scanner sc = new Scanner(System.in);

        System.out.println("Enter an even number:");
        int num = sc.nextInt();

        if (num % 2 == 0) {
            int fact = 1;

            for (int i = 1; i <= num; i++) {
                fact = fact * i;
            }

            System.out.println("Factorial = " + fact);
        } else {
            System.out.println("Please enter an even number.");
        }
    }
}
