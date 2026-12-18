import java.applet.Applet;
import java.awt.Graphics;
import java.awt.Color;

public class Javaprog12a extends Applet
{
    public void init()
    {
        setBackground(Color.yellow);
    }

    public void paint(Graphics g)
    {
        g.setColor(Color.blue);
        g.drawString("Welcome to Java Programming!", 50, 50);
    }
}
