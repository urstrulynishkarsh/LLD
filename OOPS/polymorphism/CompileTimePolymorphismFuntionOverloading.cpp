#include<iostream>
using namespace std;

class Add{
    public:
     int sum(int x,int y)
    {
        return x+y;
    }
    int sum(int x,int y, int z){
        return x+y+z;
    }
    double sum(double x,double y)
    {
        return x+y;
    }
   


};

int main()
{
    Add A;
    cout<<A.sum(1,2)<<endl;
    cout<<A.sum(1,2,3)<<endl;
    cout<<A.sum(3.0133,43.4344);
    

    return 0;
}