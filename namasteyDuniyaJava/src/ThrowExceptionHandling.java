

public class ThrowExceptionHandling {
    public static void printName(String Name) throws ArithmeticException,NullPointerException
    {
        if(Name.equalsIgnoreCase("nishkarsh"))
        {
            throw new NullPointerException("bhaut badi mistake ho gaya sir");
        }
        System.out.println(Name);
    }
    public static void main(String[] args) {
        try{
        printName("nishkarsh");
        }catch(Exception e)
        {
            System.out.println(e.getMessage());
        }
        finally{
            System.out.println("Bahut badiya mai to finally ke andar hu");
        }
    }
    
}
