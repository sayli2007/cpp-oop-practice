#include<iostream>
using namespace std;
class Calculator{
    public:
    int multiply(int a,int b){
        return a*b;
    }
    int multiply(int a,int b,int c){
        return a*b*c;
    }
    int multiply(float a,float b){
        return a*b;
    }
};
int main(){ 
Calculator obj;
cout<<"Multiplication of two integers:"
    <<obj.multiply(10,20)<<endl;

cout<<"Multiplication of three integers:"
    <<obj.multiply(10,20,30)<<endl;

cout<<"Multiplication of two float:"
    <<obj.multiply(1.5f,2.2f)<<endl;

return 0;
}