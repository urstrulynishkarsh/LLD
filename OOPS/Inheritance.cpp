#include<iostream>
using namespace std;

class Vehicle{
    protected:
    string name;
    string model;
    int noOfTyres;

    public:
    Vehicle(string name,string model,int noOfTyres){
         cout<<"I am inside Vehicle Ctor"<<endl;
        this->name=name;
        this->model=model;
        this->noOfTyres=noOfTyres;
    }

    void start_engine(){
        cout<<"Engine is Starting:"<<this->name<<this->model<<endl;
    }
    void stop_engine(){
        cout<<"Engine is Stopping:"<<this->name<<this->model<<endl;
    }

    ~Vehicle(){
        cout<<"i am inside Vehicle Dtor"<<endl;
    }
};
class Car:public Vehicle{
    protected:
    int noOfDoors;
    string transmissionType;

    public:
    Car(string name,string model,int noOfTyres,int noOfDoors,string transmissionType):Vehicle(name,model,noOfTyres)
    {
        cout<<"I am inside Car Ctor"<<endl;
        this->noOfDoors=noOfDoors;
        this->transmissionType=transmissionType;
    }

    void startAC(){
        cout<<"AC has Started: "<<this->name<<endl;
    }

    ~Car(){
         cout<<"i am inside Car Dtor"<<endl;
    }
};

class MotorCyle:public Vehicle{
    protected:
    string handleBarStyle;
    string suspensionType;

    public:
    MotorCyle(string name,string model,int noOfTyres,string handleBarStyle,string suspensionType):Vehicle(name,model,noOfTyres){
       cout<<"I am inside MotorCyle Ctor"<<endl;
        this->handleBarStyle=handleBarStyle;
        this->suspensionType=suspensionType;
    }

    void Wheelie(){
        cout<<"Wheeie kar rhi hai "<<this->name<<endl;
    }

    ~MotorCyle(){
         cout<<"i am inside MotorCyle Dtor"<<endl;
    }
};

int main(){

    Car A("Hyundai Venue","ST Petrol",4,4,"manual");
    A.start_engine();
    A.startAC();
    A.stop_engine();


    MotorCyle M("BMW","MVI",4,"U","Hard");
    M.start_engine();
    M.Wheelie();
    M.stop_engine();

    return 0;

}