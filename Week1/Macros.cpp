#include<iostream>
using namespace std;
#define PI 3.14
#define MAXX(x,y) (x>y?x:y)

int main(){
    int radius=10;
    int area=PI*radius*radius;
    cout<<"areas of circle is: "<<area<<endl;

    int result=MAXX(5,6);
    cout<<result;
}