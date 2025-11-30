#include<iostream>
using namespace std;

class Bird{
    public:
   virtual void fly() {
        cout << "Bird is flying." << endl;
    }
};
class Sparrow:public Bird{
    public:
    void fly() {
        cout << "Sparrow is flying." << endl;
    }
};

int main(){
    // Bird bird;
    // bird.fly(); // Output: Bird is flying.

    // Sparrow sparrow;
    // sparrow.fly(); // Output: Sparrow is flying.

    // Bird *bird=new Bird;
    // bird->fly(); //Output: Bird is flying.

    // Sparrow *sparrow=new Sparrow;
    // sparrow->fly(); // Output: Sparrow is flying.


    Bird *bird=new Sparrow;
    bird->fly(); //Output: Bird is flying.

    // Sparrow *sparrow=(Sparrow*) new Bird;
    // sparrow->fly(); // Output: Sparrow is flying.






}
