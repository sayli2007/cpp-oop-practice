#include<iostream>
#include<string>
using namespace std;
class employeedetails {
    string name;
    int id;
    string department;
    float salary;
    public:
    void accept(){
        cout<<"Enter employee Name:";
        cin>>name;
        cout<<"Enter employee id:";
        cin>>id;
        cout<<"Enter employee department:";
        cin>>department;
        cout<<"Enter employee salary:";
        cin>>salary;
    }
    void display(){
        cout<<"Name:"<<name<<endl;
        cout<<"ID:"<<id<<endl;
        cout<<"Departmenet:"<<department<<endl;
        cout<<"Salary:"<<salary<<endl;
    }
};
int main(){
    employeedetails emp1;
    employeedetails emp2;
   
    emp1.accept();
    emp2.accept();
     cout<<"Employee 1 Detail"<<endl;
    emp1.display();
      cout<<"Employee 2 Detail"<<endl;
    emp2.display();
    return 0;
}
