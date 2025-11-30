public class Car extends Vehicle {
    public int noOfDoor;
    public String tansmissionType;

    Car(String name,String model,int noOfTyres,int noOfDoor,String tansmissionType){
        super(name,model,noOfTyres);
        this.noOfDoor=noOfDoor;
        this.tansmissionType=tansmissionType;
        // super.startEngine();
    }

    public void startAC(){
        System.out.printf("Ac is starting of %s: %s\n",name,model);
    }
}
