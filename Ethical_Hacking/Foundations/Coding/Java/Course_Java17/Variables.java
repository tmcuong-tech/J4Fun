public class Variables {
    public static void main(String[] args) {
        String name = "Mai";
        int age = 20;
        double gpa = 3.75;
        boolean enrolled = true;
        final int graduationYear = 2028; // final: không gán lại

        System.out.println(name + " is " + age + " years old");
        System.out.println("GPA: " + gpa + ", enrolled: " + enrolled);
        System.out.println("Expected graduation: " + graduationYear);

        age++; // biến có thể thay đổi
        System.out.println("Next year age: " + age);
    }
}
