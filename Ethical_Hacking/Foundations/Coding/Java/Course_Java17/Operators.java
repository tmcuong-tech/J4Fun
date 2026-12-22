public class Operators {
    public static void main(String[] args) {
        int a = 17;
        int b = 5;
        System.out.println("+ - * / %: " + (a + b) + " " + (a - b) + " " + (a * b)
                + " " + (a / b) + " " + (a % b)); // int chia int cho kết quả int

        double quotient = (double) a / b;
        System.out.println("decimal division: " + quotient);

        int value = 3;
        System.out.println("post-increment returns " + value++ + "; now " + value);
        System.out.println("pre-increment returns " + ++value);
        value += 4;
        System.out.println("compound assignment: " + value);

        System.out.println("comparisons: " + (a > b) + ", " + (a == b));
        System.out.println("logical: " + ((a > 0) && (b > 0)) + ", " + (a < 0 || b == 5));
        System.out.println("ternary: " + (a % 2 == 0 ? "even" : "odd"));
        System.out.println("power: " + Math.pow(2, 5));
    }
}
