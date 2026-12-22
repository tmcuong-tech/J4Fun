import java.util.HashMap;
import java.util.Map;

public class HashMapsDemo {
    public static void main(String[] args) {
        Map<String, Integer> inventory = new HashMap<>();
        inventory.put("notebook", 12);
        inventory.put("pen", 40);
        inventory.put("eraser", 8);

        System.out.println("pens=" + inventory.get("pen"));
        System.out.println("missing key default=" + inventory.getOrDefault("ruler", 0));
        inventory.put("pen", inventory.get("pen") - 3);
        inventory.merge("notebook", 5, Integer::sum);

        for (Map.Entry<String, Integer> entry : inventory.entrySet())
            System.out.println(entry.getKey() + " -> " + entry.getValue());

        System.out.println("has eraser? " + inventory.containsKey("eraser"));
        inventory.remove("eraser");
    }
}
