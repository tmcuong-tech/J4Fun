public class Conditionals {
    public static void main(String[] args) {
        int score = 78;

        if (score >= 90) {
            System.out.println("Grade A");
        } else if (score >= 80) {
            System.out.println("Grade B");
        } else if (score >= 70) {
            System.out.println("Grade C");
        } else {
            System.out.println("Keep practicing");
        }

        boolean hasTicket = true;
        boolean isAdult = true;
        if (hasTicket && isAdult) {
            System.out.println("Entry allowed");
        } else {
            System.out.println("Entry denied");
        }
    }
}
