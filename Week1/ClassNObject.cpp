#include<iostream>
using namespace std;

class student{
    public:
        // properties
        int age;
        int weight;
        int height;
        string name;

        // Normal constructor
        student()
        {
            cout<<"Object Initialize kar diya maine bhai"<<endl;
            this->age=21;
      this->height=178;
    this->name="verma";
      this->weight=78;
     this->running();
     this->studying();
        }
        // parameterized constructor
        // student(int age,int weight,int height,string name)
        // {
        //      cout<<"Object Initialize kar diya maine bhai parametrized k sath"<<endl;
        //     this->age=age;
        //     this->height=height,
        //     this->name=name;
        //     this->weight=weight;
        // }

        // initializer list 
        student(int myage,int myweight,int myheight,string myname):age(myage),weight(myweight),height(myheight),name(myname){
            cout<<"Object Initialize kar diya maine bhai parametrized k sath initaize"<<endl;
        }



        // behaviour
        void running(){
            cout<<"I am running:"<<endl;
        }
        void studying(){
            cout<<"I am studying:"<<endl;
        }


        // destructor
        ~student()
        {
            cout<<"i am calling destructor";
        }
};

int main()
{
    cout<<sizeof(student)<<endl; //empty class size =1

    // object creation 
    // static way 
    // student s1;
    // s1.age=21;
    // s1.weight=70;
    // s1.name="nishkarsh";
    // s1.height=178;
    // s1.running();
    // s1.studying();

    // dynamic way
    student *s=new student(20,78,178,"verma");
    cout<<s->age<<endl;
    delete s;
}