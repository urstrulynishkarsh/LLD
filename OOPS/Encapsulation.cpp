#include<iostream>
using namespace std;
class Student{
    public:
    string name;
    int age;
    long long int regno;

    private:
    float *gpa;
    string gf;


    public:

    Student(){
        this->age=0;
        this->name="";
        this->regno=0;
        this->gpa=new float(0);
        this->gf="";
    }

    Student(string name,int age,long long int regno,float gpa,string gf){
        this->age=age;
        this->name=name;
        this->regno=regno;
        this->gpa=new float(gpa);
        this->gf=gf;
    }

    Student(const Student &obj){
        this->name=obj.name;
        this->age=obj.age;
        this->regno=obj.regno;
    }


    void sleep(){
        cout<<this->name<<" is sleeping"<<endl;
    }
    void study(){
        cout<<this->name<<" is studing"<<endl;
    }

    // getter setter for accesing and setting private member
    void getGF()const{
        cout<<this->gf<<endl;
    }

    void chatWithGF() {
        gfChating();
    }

    ~Student(){
        cout<<this->name<<" Student dtor called"<<endl;
        delete this->gpa;
    }

    private:
    void gfChating()
    {
         cout<<this->name<<" chatting with girlfriend"<<endl;
    }

};
int main(){
    
    Student s1("nishkarsh",21,206301010,9.15,"neha");
    cout<<s1.regno<<endl;
    s1.getGF();
    s1.chatWithGF();


    cout<<"----------------------------------------------------------------"<<endl;

    Student *s2=new Student("ricky",17,2504101007,10.0,"priya");
    cout<<s2->regno<<endl;
    cout<<s2->name<<endl;
    cout<<s2->age<<endl;
    cout<<sizeof(s2)<<endl; 

    s2->chatWithGF();
    s2->getGF();
}