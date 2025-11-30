public class App {
    public static void main(String[] args) throws Exception {
        Student s1=new Student();
        s1.name="nishkarsh";
        s1.age=21;
        s1.regno=206301010;
        System.out.println(s1.name);
        System.out.println(s1.regno);
        System.out.println(s1.age);
        s1.study();
        s1.sleep();


        Student s2=new Student("ricky",17,206301011);
        System.out.println(s2.name);
        System.out.println(s2.regno);
        System.out.println(s2.age);
        s2.study();
        s2.sleep();

        Student s3=new Student(s2);
        System.out.println(s3.name);
        System.out.println(s3.regno);
        System.out.println(s3.age);
        s3.study();
        s3.sleep();

    }
}
