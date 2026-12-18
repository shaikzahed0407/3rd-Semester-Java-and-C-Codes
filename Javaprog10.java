
import javax.swing.*;
import java.awt.*;

class MenuExample {
    public static void main(String[] args) {

        JFrame f = new JFrame("Menu Example");
        JMenuBar mb = new JMenuBar();

        JMenu file = new JMenu("File");
        JMenu edit = new JMenu("Edit");
        JMenu help = new JMenu("Help");

        JMenuItem newFile = new JMenuItem("New");
        JMenuItem open = new JMenuItem("Open");
        JMenuItem save = new JMenuItem("Save");
        JMenuItem exit = new JMenuItem("Exit");

        JMenuItem cut = new JMenuItem("Cut");
        JMenuItem copy = new JMenuItem("Copy");
        JMenuItem paste = new JMenuItem("Paste");

        JMenuItem about = new JMenuItem("About");

        file.add(newFile);
        file.add(open);
        file.add(save);
        file.addSeparator();
        file.add(exit);

        edit.add(cut);
        edit.add(copy);
        edit.add(paste);
        
        help.add(about);

        mb.add(file);
        mb.add(edit);
        mb.add(help);

        f.setJMenuBar(mb);

        JLabel msg = new JLabel("Welcome to Java Swing",
                                SwingConstants.CENTER);
        JLabel status = new JLabel("Ready");

        f.add(msg, BorderLayout.CENTER);
        f.add(status, BorderLayout.SOUTH);

        newFile.addActionListener(e -> status.setText("New Selected"));
        open.addActionListener(e -> status.setText("Open Selected"));
        save.addActionListener(e -> status.setText("Save Selected"));
        exit.addActionListener(e -> System.exit(0));

        cut.addActionListener(e -> status.setText("Cut Selected"));
        copy.addActionListener(e -> status.setText("Copy Selected"));
        paste.addActionListener(e -> status.setText("Paste Selected"));

        about.addActionListener(e ->
            JOptionPane.showMessageDialog(f, "Menu Example using Swing"));

        f.setSize(500, 350);
        f.setDefaultCloseOperation(JFrame.EXIT_ON_CLOSE);
        f.setVisible(true);
    }
}
