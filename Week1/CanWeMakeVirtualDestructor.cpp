#include<iostream>
using namespace std;
class Base{
    public:
    // constructor can not be virtual beacuse virtual table jarurat hai construnctor ke sath
    Base()
    {
        cout<<"Base Ctor\n";
    }
    //  always make virtual base class destructor
    virtual ~Base()
    {
        cout<<"Base Dtor\n";
    }
};
class Derived: public Base{
    int *a;
    public:
    Derived()
    {
        a=new int[100];
        cout<<" Derived Ctor\n";
    }
    ~Derived()
    {
        delete[] a;
        cout<<"Derived Dtor\n";
    }
};
int main()
{
    Base *b=new Derived();
    delete b;
    
}