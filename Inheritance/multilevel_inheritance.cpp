#include<iostream>
#include<string>
using namespace std;
class Person{
    public:
    void showPerson(){
        cout<<"I am a person"<<endl;
    }
};
class Student:public Person {
    public:
    void showStudent(){
        cout<<"I am a Student"<<endl;
    }
};
class CollegeStudent:public Student {
    public:
    void showCollegeStudent() {
        cout<<"I am a College Student"<<endl;
    }
};
int main(){
    CollegeStudent obj;
    obj.showPerson();
    obj.showStudent();
    obj.showCollegeStudent();
    return 0;
}