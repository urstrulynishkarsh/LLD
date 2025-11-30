// #include<iostream>
// using namespace std;
// class abc{
//     public:
//     int x;
//     int *y;
//     abc(int _x,int _y):x(_x),y(new int(_y)){}

//     // default constructor  dum constructor
//     // abc(const abc &obj)
//     // {
//     //     x=obj.x;
//     //     y=obj.y;
//     // }

//     // our smart deep copy constructor
//     abc(const abc &obj)
//     {
//         x=obj.x;
//         y=new int(*obj.y);
//     }
//     void print() const{
//         printf("X:%d\nPtr Y:%p\n content of Y: %d\n\n",x,y,*y);
//     }
// };


// int main(){
//     abc a(1,2);
//     cout<<"Printing a\n";
//     a.print();
//     abc b=a; // call copy constructor by default
//      cout<<"Printing b\n";
//     b.print();
//     *b.y=20;
//     b.x=10;
//        b.print();
//     cout<<"Printing a\n";
//     a.print();

// }



#include<iostream>
using namespace std;
class abc{
    public:
    int x;
    int *y;
    abc(int _x,int _y):x(_x),y(new int(_y)){}

    // default constructor  dum constructor
    // abc(const abc &obj)
    // {
    //     x=obj.x;
    //     y=obj.y;
    // }

    // our smart deep copy constructor this is always used in code
    abc(const abc &obj)
    {
        x=obj.x;
        y=new int(*obj.y);
    }
    void print() const{
        printf("X:%d\nPtr Y:%p\n content of Y: %d\n\n",x,y,*y);
    }

    ~abc()
    {
        delete y;
    }
};


int main(){
    abc *a=new abc(1,2);
    abc b=*a;
    // a->print();
    delete a;
    b.print();


}