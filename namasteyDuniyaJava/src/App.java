public class App {
    public static void main(String[] args) throws Exception {
        try {
            System.out.println("Inside try block");
            // throw new Error("Error occurred"); // Uncaught Error thrown
            // return;
            // System.exit(0);
            // Thread.sleep(0);
        } finally {
            System.out.println("Inside finally block");
        }
    }
}
