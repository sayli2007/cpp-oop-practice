#include<iostream>
#include<string>
using namespace std;
class Student{
    string name;
    int rollno;
    public:
    Student(){
        cout<<"Constructor Called"<<endl;
        name="Sayli";
        rollno=106;
    }
    void display(){
        cout<<"Name:"<<name<<endl;
        cout<<"Roll NO:"<<rollno<<endl;
    }
    ~Student(){
        cout<<"Destructor Called"<<endl;
    }
};
int main(){
    Student obj1;
    Student obj2;

    obj1.display();
    obj2.display();

    return 0;
}