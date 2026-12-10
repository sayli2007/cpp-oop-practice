#include<iostream>
#include<string>
using namespace std;
class BaseA {
    public:
    void displayA(){
        cout<<"Base A"<<endl;
    }
};
class BaseB {
    public:
    void displayB(){
        cout<<"Base B"<<endl;
    }
};
class BaseC:public BaseA,public BaseB {
    public:
    void displayC(){
        cout<<"Base C"<<endl;
    }
};
int main(){
    BaseC c;
    c.displayA();
    c.displayB();
    c.displayC();
    return 0;
}