public class DataTypes {
    public static void main(String[] args) {
        byte small = 100;
        short medium = 30_000;
        int count = 2_000_000;
        long population = 8_000_000_000L;

        float ratio = 0.75F;
        double precise = 3.141592653589793;
        char grade = 'A';
        boolean passed = true;
        String message = "Primitive types and reference types";

        System.out.println(small + " " + medium + " " + count + " " + population);
        System.out.println(ratio + " " + precise + " " + grade + " " + passed);
        System.out.println(message);
        System.out.println("int bytes: " + Integer.BYTES + ", max: " + Integer.MAX_VALUE);

        // Java primitive types: byte, short, int, long, float, double, char, boolean.
        // String là class/reference type, không phải primitive.
    }
}
