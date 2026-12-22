public class SwitchCases {
    public static void main(String[] args) {
        int day = 6;
        String kind;

        switch (day) {
            case 1, 7 -> kind = "weekend"; // modern switch label (Java 14+)
            case 2, 3, 4, 5, 6 -> kind = "weekday";
            default -> kind = "invalid day";
        }
        System.out.println(kind);

        String season = switch (day) {
            case 12, 1, 2 -> "winter";
            case 3, 4, 5 -> "spring";
            case 6, 7, 8 -> "summer";
            case 9, 10, 11 -> "autumn";
            default -> "unknown";
        };
        System.out.println("season=" + season);
    }
}
