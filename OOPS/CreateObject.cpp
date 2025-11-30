#include<iostream>
using namespace std;
class Student{
    public:
    // data member arrtribute
    string name;
    int age;
    int regno;
    float *gpa;

    // default constructor
    Student(){
        this->age=0;
        this->name="";
        this->regno=0;
        this->gpa=new float(0);
    }

    // parameterized constructor
    Student(string name,int age,int regno,float gpa){
        this->age=age;
        this->name=name;
        this->regno=regno;
        this->gpa=new float(gpa);
    }

    // copy constructor
    Student(const Student &obj){
        this->name=obj.name;
        this->age=obj.age;
        this->regno=obj.regno;
    }

    // behavior function/method
    void sleep(){
        cout<<this->name<<" is sleeping"<<endl;
    }
    void study(){
        cout<<this->name<<" is studing"<<endl;
    }

    // destructor
    ~Student(){
        cout<<this->name<<" Student dtor called"<<endl;
        delete this->gpa;
    }

};
int main(){
    Student s1;
    cout<<s1.age<<endl;
    s1.age=20;
    cout<<s1.age<<endl;
    s1.name="nishkarsh";
    s1.study();

    Student s2("ricky",17,206301010,9.15); //stack memory allocation
    s2.sleep();

    // copy constructor call
    // Student s3=s2;
    Student s3(s2);
    cout<<s2.name<<" "<<s3.name<<endl;

    // Dynamic memory allocation
    Student *s4=new Student("ritik",20,206301027,8.90);
    cout<<s4->name<<endl;
    cout<<s4->age<<endl;
    cout<<s4->regno<<endl;
    s4->sleep();
    delete s4;

    return 0;
}