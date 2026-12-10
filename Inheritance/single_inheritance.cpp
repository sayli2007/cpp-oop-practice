#include<iostream>
#include<string>
using namespace std;
class Person {
    string name;
    public:
    Person(){
        name="Sayli";
    }
    void displayPerson(){
        cout<<"Name:"<<name<<endl;
    }
};
class Student:public Person {
    public:
    int rollno;
    Student(){
        rollno=101;
    }
    void displayStudent(){
        cout<<"Roll No:"<<rollno;
    }
};
int main(){
    Student s;
    s.displayPerson();
    s.displayStudent();
    return 0;
}