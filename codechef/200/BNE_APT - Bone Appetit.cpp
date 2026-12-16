
import java.util.Scanner;

class Main {
    public static void main(String[] args) {
        Scanner sc = new Scanner(System.in);

        int N = sc.nextInt();
        int M = sc.nextInt();

        int X = sc.nextInt();
        int Y = sc.nextInt();

        int total = (N * X) + (M * Y);

        System.out.println(total);

        sc.close();
    }
}
