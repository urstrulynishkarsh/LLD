#include<iostream>
using namespace std;

class abc{
    // int x;
    // hack
    mutable int x;
    int *y;
    const int z;

    public:
        // constructor 
        abc(int _x,int _y,int _z=0):x(_x),y(new int(_y)),z(_z){};
            int GetX() const
            {
                x=40;
                return x;
            }
            int GetY() const
            {   
                // int b=60;
                // y=&b;
                return *y;
            }
            int GetZ() const{
                return z;
            }
            void setX(int _x)
            {
                x=_x;
            }
            void setY(int _y)
            {
                *y=_y;
            }
            // void setZ(int _z)
            // {
            //     z=_z;
            // }

};
void print (const abc &z)
{
    cout<<z.GetX()<<" "<<z.GetY()<<" "<<z.GetZ()<<endl;
}
int main(){
    abc z(10,20);

    print(z);

}









// class abc{
//     int x;
//     int *y;
//     public:
//     abc(){
//         x=0;
//         y=new int(0);
//     }
//     // getter method
//     // int GetX()
//     // {
//     //     x=50;
//     //     return x;
//     // }
//       int GetX() const
//     {
//         // x=40;
//         return x;
//     }
//     int GetY()
//     {
//           int b=60;
//         y=&b;
//         return *y;
//     }
//     //   int GetY() const
//     // {
//     //     int b=60;
//     //     y=&b;
//     //     return *y;
//     // }

//     // setter
//     void SetX(int x)
//     {
//         this->x=x;
//     }

//     void SetY(int _y)
//     {
//         *y=_y;
//     }


// };

// int main()
// {
//     abc a;
   
//     cout<<a.GetX()<<endl;
//      cout<<a.GetY()<<endl;
//       a.SetX(10);
//     a.SetY(20);
//         cout<<a.GetX()<<endl;
//      cout<<a.GetY()<<endl;

// }