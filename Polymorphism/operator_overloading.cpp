#include<iostream>
using namespace std;
class Complex{
    int real,imag;
    public:
    Complex(int r,int i){
        real=r;
        imag=i;
    }
    Complex operator +(Complex obj){
        Complex temp(0,0);

    temp.real=real+obj.real;
    temp.imag=imag+obj.imag;

    return temp;
    }
    void display(){
        cout<<real<<"+"<<imag<<"i"<<endl;
    }
};
int main(){
    Complex c1(3,4);
    Complex c2(2,5);
    cout<<"First Complex Number:";
    c1.display();
    cout<<"Second Complex Number:";
    c2.display();
    Complex c3=c1+c2;
    cout<<"Sum:";
    c3.display();
    return 0;
}