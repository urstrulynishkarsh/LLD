public class encapsulation {
    public static void main(String[] args) {
        StudentEncapsulation s1=new StudentEncapsulation("nishkarsh",21,206301010);

        System.out.println(s1.getAge());
        s1.setAge(99);
        System.out.println(s1.getAge());
    }
}
