import java.applet.Applet;
import java.awt.Graphics;
import java.awt.Color;

public class Javaprog12b extends Applet implements Runnable
{
    String msg = "WELCOME TO JAVA";
    int x = 300;
    Thread t;

    public void init()
    {
        setBackground(Color.yellow);
    }

    public void start()
    {
        t = new Thread(this);
        t.start();
    }

    public void run()
    {
        while(true)
        {
            x = x - 5;

            if(x < 0)
                x = 300;

            repaint();

            try
            {
                Thread.sleep(100);
            }
            catch(Exception e) { }
        }
    }

    public void paint(Graphics g)
    {
        g.setColor(Color.blue);
        g.drawString(msg, x, 100);
    }
}