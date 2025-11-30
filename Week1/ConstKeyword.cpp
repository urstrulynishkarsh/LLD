#include<iostream>
using namespace std;


int main(){
    const int x=10;
    // initialaze can be done but not re assign a value
    // x=15;
    cout<<x<<endl;

    // pointers
    int *ptr=new int;
    *ptr=5;
    cout<<*ptr<<endl;
    delete ptr;
    int b=6;
    ptr=&b;
    cout<<*ptr<<endl;

    // const with pointers
    const int *p=new int;
    // *p=10; // const data,non const pointer
    cout<<*p<<endl; //0

// both line are same
    // const int *a= new int(2);
    int const *a =new int(2);
    cout<<*a<<endl;
    // *a=10 //we can't do this beacause ponter a is constant so we can't fill the value inside pomniter
    int c=20;
    a=&c;
    cout<<*a<<endl;

    // const pointer and data non const
    int *const pointer=new int(50);
    cout<<*pointer<<endl;
    *pointer=60;
    cout<<*pointer<<endl;

    int value=70;
    // pointer=&value; // it can't we change
    cout<<*pointer<<endl;

    // const data and constb pointer

    const int *const hello=new int(100);
    cout<<*hello<<endl;
    // we can't change the data 
    // *hello=1000;
    // int value=90;
    // hello=&value;
    cout<<*hello<<endl;
}