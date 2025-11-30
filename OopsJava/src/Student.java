public class Student {
    // data member, attributes
    public String name;
    public int age;
    public int regno;


    // default ctor

    public Student(){
        System.out.println("i am inside Default constructor");

    }

      // parameterized constructor
    public Student(String name,int age,int regno){
        System.out.println("i am inside parameterized constructor");
        this.age=age;
        this.name=name;
        this.regno=regno;
    }

     // copy constructor
     public Student(Student obj){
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

    
}
