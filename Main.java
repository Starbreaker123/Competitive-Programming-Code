import java.io.File;
import java.io.FileNotFoundException;
import java.io.PrintWriter;
import java.util.Scanner;

public class Main {
    public static void main(String[] args) throws FileNotFoundException {
        Scanner in = new Scanner(new File("pails.in"));
        PrintWriter out = new PrintWriter("pails.out");

        int x = in.nextInt();
        int y = in.nextInt();
        int m = in.nextInt();

        int answer = 0; // Put your Milk Pails calculation here
        out.println(answer);

        in.close();
        out.close(); // Ensures the output is written
    }
}