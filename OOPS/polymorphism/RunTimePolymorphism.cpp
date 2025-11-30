#include<iostream>
using namespace std;

class Shape{
    public:
        // virtual 
       virtual void draw(){
            cout<<"Drawing a generic shape: "<<endl;
        }
};

class Circle:public Shape{
    public:
    void draw() override {
            cout<<"Drawing a Circle shape: "<<endl;
        }

};

class Rectangle:public Shape{
    public:
     void draw() override {
            cout<<"Drawing a Rectangle shape: "<<endl;
        }

};

void ShapeDrawing(Shape *s)
{
    s->draw();
}
int main(){
    // Circle c;
    // Rectangle r;
    // r.draw();
    // c.draw();
    // ShapeDrawing(&c);
    // ShapeDrawing(&r);


    Shape *s1=new Shape();
    s1->draw();

    Shape *s2=new Circle();
    s2->draw();

    Circle *s3=new Circle();
    s3->draw();

    Circle *s4=(Circle *)new Shape();
    s4->draw();

}