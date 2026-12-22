import java.util.ArrayList;
import java.util.List;

public class ArrayListsDemo {
    public static void main(String[] args) {
        List<String> students = new ArrayList<>();
        students.add("Mai");
        students.add("An");
        students.add("Binh");

        System.out.println(students);
        System.out.println("item 1=" + students.get(1));
        students.set(1, "Anh");
        students.remove("Binh");
        System.out.println("contains Mai? " + students.contains("Mai"));
        System.out.println("size=" + students.size());

        for (String student : students) System.out.println(student);
        students.clear();
        System.out.println("empty? " + students.isEmpty());
    }
}
