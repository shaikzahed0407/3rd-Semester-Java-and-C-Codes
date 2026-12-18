class Mythread implements Runnable {
    public void run() {
        try {
            for (int i = 1; i <= 5; i++) {
                System.out.println("Thread: " + i);
                Thread.sleep(500); 
            }
        } catch (InterruptedException e) {
            System.out.println(e);
        }
    }
}
class Javaprog9 {
    public static void main(String[] args) {
        Mythread mt = new Mythread();
        Thread t1 = new Thread(mt,"Thread 1");
        Thread t2 = new Thread(mt,"Thread 2");
        Thread t3 = new Thread(mt,"Thread 3");
        t1.start();
        t2.start();
        t3.start();
    }
}