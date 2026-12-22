import java.util.Arrays;

public class ArraysDemo {
    public static void main(String[] args) {
        int[] scores = {82, 95, 71, 88};
        System.out.println("length=" + scores.length);
        System.out.println("scores=" + Arrays.toString(scores));

        scores[0] = 90;
        int sum = 0;
        for (int score : scores) sum += score;
        System.out.println("average=" + (double) sum / scores.length);

        Arrays.sort(scores);
        System.out.println("sorted=" + Arrays.toString(scores));
        System.out.println("index of 88=" + Arrays.binarySearch(scores, 88));

        int[][] grid = {{1, 2, 3}, {4, 5, 6}};
        for (int[] row : grid) System.out.println(Arrays.toString(row));
        // Array index hợp lệ 0..length-1; sai index ném ArrayIndexOutOfBoundsException.
    }
}
