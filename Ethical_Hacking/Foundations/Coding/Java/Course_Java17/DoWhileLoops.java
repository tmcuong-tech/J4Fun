public class DoWhileLoops {
    public static void main(String[] args) {
        int attempts = 0;
        do {
            System.out.println("This body runs before the condition; attempt=" + attempts);
            attempts++;
        } while (attempts < 1);
    }
}
