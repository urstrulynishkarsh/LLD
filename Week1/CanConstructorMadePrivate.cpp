#include<iostream>
using namespace std;
class Box{
    int width;
     Box(int _w)
    {
        this->width=_w;
    }
    public:
   
    void setWidth(int _w)
    {
        width=_w;
    }
    int getWidth() const
    {
        return width;
    }
    friend class BoxFactory;
};
class BoxFactory{
    int count;
    public:
    Box getBox(int _w)
    {
        count++;
        return Box(_w);
    }

};
int main()
{
    BoxFactory bFact;
    Box b=bFact.getBox(10);
    // Box b(5);
    cout<<b.getWidth();
}