import java.util.Scanner;
class DivisionByzeroException extends Exception {
    String message;
    DivisionByzeroException(String message) {
        this.message = message;
    }
    void display() {
        System.out.println(message);
    }
}

public class Javaprog7 {
    public static void main(String[] args) {
        Scanner sc = new Scanner(System.in);
        System.out.print("Enter numerator: ");
        int a = sc.nextInt();
        System.out.print("Enter denominator: ");
        int b = sc.nextInt();

        try {
            if (b == 0) {
                throw new DivisionByzeroException("Division by zero is not allowed.");
            }
            System.out.println("Result: " + (a / b));
        } catch (DivisionByzeroException e) {
            System.out.println("Exception");
        } 
        sc.close();
    }
}