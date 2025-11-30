#include<iostream>
using namespace std;

int x=4; //global variable x

void value(){
    int x=90;
    cout<<x<<endl;
    cout<<::x<<endl;
}
int main()
{
    ::x=10; //global x;
    int x=50; //local for main 
    cout<<x<<endl; //50
    cout<<::x<<endl; //10

    {
        int x=30;
        cout<<x<<endl;
        cout<<::x<<endl;
    }

    value();
}