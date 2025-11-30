public class Vehicle {
    public String name;
    public String model;
    public int noOfTyres;

    public Vehicle()
    {
        this.model="";
        this.name="";
        this.noOfTyres=-1;
    }

   public Vehicle(String name,String model,int noOfTyres)
    {
        this.model=model;
        this.name=name;
        this.noOfTyres=noOfTyres;
    }

    public void startEngine(){
        System.out.printf("Engine is starting of %s: %s\n",name,model);
    }
    public void stopEngine(){
        System.out.printf("Engine is stoping of %s: %s\n",name,model);
    }
}
