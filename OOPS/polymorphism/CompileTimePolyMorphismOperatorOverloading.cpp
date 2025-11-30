#include<iostream>
using namespace std;

class Complex{
    public:
    int real;
    int imag;
    
    Complex(){
        real=imag=-1;
    }

    Complex(int r,int i)
    {
        this->real=r;
        this->imag=i;
    }

    void print()
    {
        printf("[%d + i%d]\n",this->real,this->imag);
    }

    Complex operator + (const Complex &obj)
    {
        Complex res;
        res.real=this->real+obj.real;
        res.imag=this->imag+obj.imag;
        return res;
    }

};


int main(){

    Complex A(2,3);
    A.print();
    Complex B(3,5);
    B.print();

    // + it don;t know how to add complex number
    Complex C=A+B;

    C.print();


}