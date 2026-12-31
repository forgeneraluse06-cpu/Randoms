import java.util.Scanner;

public class Student {
    String name;
    int rollno;
    String section;
    String branch;

    Scanner scannerObject = new Scanner(System.in);
    public void input() {
        System.out.print("Enter your name: ");
        name = scannerObject.next();
        System.out.print("Enter your roll no.: ");
        rollno = scannerObject.nextInt();
        System.out.print("Enter your section: ");
        section = scannerObject.next();
        System.out.print("Enter your branch: ");
        branch = scannerObject.next();
    }

    public void display() {
        System.out.println("\n--- Student Details ---");
        System.out.println("Name: " + name);
        System.out.println("Roll No.: " + rollno);
        System.out.println("Section: " + section);
        System.out.println("Branch: " + branch);
    }

    public static void main(String[] args) {
        Student s = new Student();
        s.input();
        s.display();
    }
}