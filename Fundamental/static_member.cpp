#include<iostream>
#include<string>
using namespace std;
class employee{
    string name;
    int id;
    static int count;
    public:
    employee(string n,int i){
        name=n;
        id=i;
        count++;
    }
    void display(){
        cout<<"Name:"<<name<<endl;
        cout<<"ID:"<<id<<endl;
    }
    static void displayCount(){
        cout<<"Employee count:"<<count;
    }
};
int employee::count=0;

int main(){
    employee e1("Sayli",101);
    employee e2("Raj",102);
    employee e3("Riya",103);
    e1.display();
    e2.display();
    e3.display();
    employee::displayCount();
    return 0;
}