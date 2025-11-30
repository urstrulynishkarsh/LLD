public class StudentEncapsulation {
    private String name;
    private int age;
    private int regno;


    // default ctor

    public StudentEncapsulation(){
        System.out.println("i am inside Default constructor");

    }

      // parameterized constructor
    public StudentEncapsulation(String name,int age,int regno){
        System.out.println("i am inside parameterized constructor");
        this.age=age;
        this.name=name;
        this.regno=regno;
    }

     // copy constructor
     public StudentEncapsulation(Student obj){
        System.out.println("i am inside copy constructor");
        this.name=obj.name;
        this.age=obj.age;
        this.regno=obj.regno;
    }

    // behavior methods/functions
    public void study(){
        System.out.println(this.name+" is studing");
    }

    public void sleep(){
        System.out.println(this.name+" is sleeping");
    }

    public void setAge(int age)
    {   if(age<100){
        this.age=age;
        }
        return;
    }
    public int getAge()
    {
        return this.age;
    }

    
}

