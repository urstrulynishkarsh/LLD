import java.util.ArrayList;
import java.util.List;


public class Order{
    
    // some data members
    private List<String> items;
    private List<Integer> quantities;
    private List<Double> prices;
    private String status;


    // constructor 
    public Order(){
        this.items=new ArrayList<>();
        this.prices=new ArrayList<>();
        this.quantities=new ArrayList<>();
        this.status="open";
    }

    public void addItem(String name, int quantity,double price){
        this.items.add(name);
        this.quantities.add(quantity);
        this.prices.add(price);
    }

    public double totalPrice(){
        double total=0;
        for(int i=0;i<prices.size();i++)
        {
            total+=quantities.get(i)*prices.get(i);
        }
        return total;
    }

    public void pay(String paymentType,String SecurityCode){
        if("debit".equals(paymentType))
        {
            System.out.println("procressing debit type payemnt");
            System.out.println("verifying security code"+SecurityCode);
            status="paid";
        }
        else if("credit".equals(paymentType))
        {
            System.out.println("procressing credit type payemnt");
            System.out.println("verifying security code"+SecurityCode);
            status="paid";
        }
        else{
            throw new RuntimeException("Unknown type Payment: "+paymentType);
        }
    }

    public static void main(String[] args) {
        Order order=new Order();

        order.addItem("Keyboard", 1, 50);
        order.addItem("SSD", 1, 150);
        order.addItem("Mouse", 2, 50);

        System.out.println(order.totalPrice());


        order.pay("debit", "232323");
    }
}


