public class OopDemo {
    static class Student {
        private final String name;
        private int score;

        Student(String name, int score) {
            this.name = name;
            setScore(score);
        }

        String getName() { return name; }
        int getScore() { return score; }

        void setScore(int score) {
            if (score < 0 || score > 100) throw new IllegalArgumentException("score must be 0..100");
            this.score = score;
        }

        boolean passed() { return score >= 50; }

        @Override
        public String toString() {
            return name + " (" + score + ")";
        }
    }

    public static void main(String[] args) {
        Student student = new Student("Mai", 87);
        System.out.println(student);
        System.out.println("name=" + student.getName());
        System.out.println("passed=" + student.passed());

        student.setScore(91);
        System.out.println("updated score=" + student.getScore());
    }
}
