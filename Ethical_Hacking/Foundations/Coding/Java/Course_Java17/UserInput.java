import java.util.Scanner;

public class UserInput {
    public static void main(String[] args) {
        try (Scanner scanner = new Scanner(System.in)) {
            System.out.print("Your name: ");
            String name = scanner.nextLine();

            System.out.print("Your age: ");
            if (!scanner.hasNextInt()) {
                System.out.println("Age must be an integer.");
                return;
            }
            int age = scanner.nextInt();

            System.out.print("Your GPA: ");
            if (!scanner.hasNextDouble()) {
                System.out.println("GPA must be a number.");
                return;
            }
            double gpa = scanner.nextDouble();
            System.out.printf("Hello %s, age %d, GPA %.2f%n", name, age, gpa);
        }
    }
}
