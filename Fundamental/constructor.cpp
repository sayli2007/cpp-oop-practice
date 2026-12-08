#include<iostream>
#include<string>
using namespace std;
class Student {
    string name;
    int rollno;
    string dept;
    public:
    Student(){
        cout<<"Default Constructor"<<endl;
        name="sayli";
        rollno=101;
        dept="CS";
    }
    Student(string n,int r,string d){
        cout<<"Parameterised Constructor"<<endl;
        name=n;
        rollno=r;
        dept=d;
    }
    Student(Student &original){
        cout<<"Copy Constructor"<<endl;
        name=original.name;
        rollno=original.rollno;
        dept=original.dept;
    }
    void display(){
    cout<<"Name: "<<name<<endl;
    cout<<"Roll No: "<<rollno<<endl;
    cout<<"Department: "<<dept<<endl;
    }
};
int main(){
  
  Student obj;
  obj.display();
  Student obj1("Sayli",102,"CS");
  obj1.display(); 
  Student obj3=obj1;
  obj3.display();
  return 0;
}
