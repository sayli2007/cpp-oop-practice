#include<iostream>
using namespace std;
class Animal{
    public:
    void Sound(){
        cout<<"Animal makes a sound"<<endl;;
    }
};
class Dog:public Animal{
    public:
    void Sound(){
        cout<<"Dog barks";
    }
};
int main(){
    Animal obj;
    Dog obj1;
    obj.Sound();
    obj1.Sound();
    return 0;
}