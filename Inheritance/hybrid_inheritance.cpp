
#include<iostream>
using namespace std;

class Person {
public:
    void showPerson(){
        cout<<"I am a Person"<<endl;
    }
};

class Student : public Person {
public:
    void showStudent(){
        cout<<"I am a Student"<<endl;
    }
};

class Employee : public Person {
public:
    void showEmployee(){
        cout<<"I am an Employee"<<endl;
    }
};

class TeachingAssistant : public Student, public Employee {
public:
    void showTeachingAssistant(){
        cout<<"I am a Teaching Assistant"<<endl;
    }
};

int main(){
    TeachingAssistant obj;

    obj.showStudent();
    obj.showEmployee();
    obj.showTeachingAssistant();

    return 0;
}
