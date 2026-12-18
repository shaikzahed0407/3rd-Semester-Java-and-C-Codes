/* write program inside folder called mypack, filename should be classname
package mypack;
public class Student { 
    public void display(String name, int USN, String branch, String university) {
        System.out.println("Student Details as follows:");
        System.out.println("Name: " + name);
        System.out.println("USN: " + USN);
        System.out.println("Branch: " + branch);
        System.out.println("University: " + university);   
    }
}
 */
import mypack.Student;
import java.util.Scanner;

class Javaprog8 {
    public static void main(String[] args) {
        Scanner sc = new Scanner(System.in);
        System.out.print("Enter Student name: ");
        String name = sc.nextLine();
        System.out.print("Enter Student USN: ");
        int USN = sc.nextInt();
        sc.nextLine(); 
        System.out.print("Enter Student branch: ");
        String branch = sc.nextLine();
        System.out.print("Enter Student university: ");
        String university = sc.nextLine();

        Student s = new Student();
        s.display(name, USN, branch, university);
        
        sc.close();
    }
}