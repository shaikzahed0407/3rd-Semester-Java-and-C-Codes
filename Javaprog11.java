
import java.sql.*;

public class Javaprog11 {
    public static void main(String[] args) {
        try {
            // Connect to database
            Class.forName("com.mysql.cj.jdbc.Driver");
            Connection con = DriverManager.getConnection(
                "jdbc:mysql://localhost:3306/college", "root", "root");

            // Create table
            Statement stmt = con.createStatement();
            stmt.executeUpdate("CREATE TABLE IF NOT EXISTS student (" +
                "id INT PRIMARY KEY, name VARCHAR(50), marks INT)");

            // Insert records
            String q = "INSERT IGNORE INTO student VALUES (?, ?, ?)";
            PreparedStatement ps = con.prepareStatement(q);

            ps.setInt(1, 1);
            ps.setString(2, "Ramesh");
            ps.setInt(3, 85);
            ps.executeUpdate();

            ps.setInt(1, 2);
            ps.setString(2, "Suresh");
            ps.setInt(3, 90);
            ps.executeUpdate();

            // Display records
            ResultSet rs = stmt.executeQuery("SELECT * FROM student");

            while (rs.next()) {
                System.out.println(rs.getInt(1) + " " +
                    rs.getString(2) + " " + rs.getInt(3));
            }

            con.close();
        }
        catch (Exception e) {
            System.out.println(e);
        }
    }
}
