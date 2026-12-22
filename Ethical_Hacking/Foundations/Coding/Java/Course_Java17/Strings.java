public class Strings {
    public static void main(String[] args) {
        String first = "Java";
        String second = " programming";
        String combined = first + second;

        System.out.println(combined);
        System.out.println("length: " + combined.length());
        System.out.println("char at 0: " + combined.charAt(0));
        System.out.println("substring: " + combined.substring(0, 4));
        System.out.println("contains: " + combined.contains("gram"));
        System.out.println("replace: " + combined.replace("Java", "Modern Java"));
        System.out.println("uppercase: " + combined.toUpperCase());
        System.out.println("equals: " + first.equals("Java"));
        System.out.println("equalsIgnoreCase: " + "JAVA".equalsIgnoreCase(first));

        // String immutable; thao tác trả về String mới, không sửa combined tại chỗ.
        String trimmed = "  hello  ".trim();
        System.out.println("trimmed: [" + trimmed + "]");
    }
}
