public class ForLoops {
    public static void main(String[] args) {
        for (int i = 0; i < 5; i++) System.out.print(i + " ");
        System.out.println();

        int sum = 0;
        for (int value = 1; value <= 10; value++) {
            if (value % 2 == 0) continue;
            sum += value;
        }
        System.out.println("sum of odds=" + sum);

        String[] names = {"An", "Binh", "Chi"};
        for (String name : names) System.out.println(name); // enhanced for
    }
}
