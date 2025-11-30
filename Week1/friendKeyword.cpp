#include<iostream>
using namespace std;

class A{
    int val;
    public:
    A(int _val):val(_val){}
    int getValue() const{
        return val;
    }
    void setValue(int _val)
    {
        val=_val;
    }
    friend class B;
    friend void print(const A &);
};


class B{
    public:
    void print(const A &a)
    {
        // cout<<a.getValue()<<" ";
        cout<<a.val<<endl;
    }
};

void print(const A &a)
{
      cout<<a.val<<endl;
}
int main(){
    A a(10);
    B b;
    b.print(a);
    print(a);
}