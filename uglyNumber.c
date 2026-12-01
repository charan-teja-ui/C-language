import java.util.Scanner;

public class UglyNumber {
    public static void main(String[] args) {
        Scanner sc = new Scanner(System.in);

        System.out.print("enter number: ");
        int num = sc.nextInt();

        if (num <= 0) {
            System.out.println("not an ugly number");
            return;
        }

        while (num % 2 == 0) {
            num = num / 2;
        }

        while (num % 3 == 0) {
            num = num / 3;
        }

        while (num % 5 == 0) {
            num = num / 5;
        }

        if (num == 1) {
            System.out.println("ugly number");
        } else {
            System.out.println("not an ugly number");
        }
    }
}
