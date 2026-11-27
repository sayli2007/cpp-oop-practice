#include<iostream>
#include<string>
using namespace std;

class Teacher {
    private:
    double salary;
    
    public:
    string name;
    string subject;
    string dept;
    
    void ChangeDept(string newDept){
        dept=newDept;
    }
    void setSalary(double s){
        salary=s;
    }
    double getSalary(){
        return salary;
    }
};
int main() {
    Teacher t1;
    t1.name="sayli";
    t1.subject="OOP";
    t1.dept="Comp";
    t1.setSalary(2500);
   
    
    cout<<t1.name<<endl;
    cout<<t1.getSalary();
}
