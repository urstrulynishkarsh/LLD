// #include<iostream>
// using namespace std;
// class hello{
//     public:
//     int x;
//     int y;
//     void print() const
//     {
//         cout<<this->x<<" "<<this->y<<endl;
//     }

// };
// int main()
// {
//     hello obj1={1,2};
//     hello obj2={3,4};
//     obj1.print();
//     obj2.print();
// }




// #include<iostream>
// using namespace std;
// class hello{
//     public:
//     static int x,y;
//     void print() const
//     {
//         cout<<this->x<<" "<<this->y<<endl;
//     }

// };
// // important part
// int hello::x;
// int hello::y;

// int main()
// {
//     hello obj1;
//     hello obj2;
//     obj1.x=10;
//     obj1.y=20;
//     obj2.x=30;
//     obj2.y=40;
//     obj1.print();
//     obj2.print();
// }





#include<iostream>
using namespace std;
class nishkarsh{
    public:
    int x,y;
    nishkarsh():x(0),y(0){};
    static void print()
    {
      printf("i am in static %s\n ",__FUNCTION__);
    }

};
// important part


int main()
{
    nishkarsh hello;
   nishkarsh::print();
   nishkarsh ji;
  nishkarsh::print();
nishkarsh::print();
}