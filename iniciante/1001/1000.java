//1001 - Extremamente Basico - beecrowd

import java.util.Scanner;

public class Main {
    public static void main(String[] args) {
        Scanner value = new Scanner(System.in);

        int A, B;

        A = value.nextInt();
        B = value.nextInt();

        System.out.println("X = " + (A + B));

        value.close();
    }
}
