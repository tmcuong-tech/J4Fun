public class WhileLoops {
    public static void main(String[] args) {
        int countdown = 3;
        while (countdown > 0) {
            System.out.println(countdown);
            countdown--;
        }

        int number = 1;
        while (number <= 20) {
            number *= 2;
        }
        System.out.println("first power of 2 above 20=" + number);
    }
}
