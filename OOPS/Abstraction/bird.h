#if !defined(BIRD_H)
#include<iostream>
using namespace std;
#define BIRD_H


// interface
class Bird{
    public:
    // pure virtual function
    virtual void eat()=0;
    virtual void  fly()=0;
};


// implementation
class Sparror:public Bird{
    private:
    void eat(){
        cout<<"Sparrow is eating"<<endl;
    }
    void fly(){
        cout<<"Sparrow is flying"<<endl;
    }
};

class Eagle:public Bird{
    private:
    void eat(){
        cout<<"Eagle is eating"<<endl;
    }
    void fly(){
        cout<<"Eagle is flying"<<endl;
    }
};

#endif 